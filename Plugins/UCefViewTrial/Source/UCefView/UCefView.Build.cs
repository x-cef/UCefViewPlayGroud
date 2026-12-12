//
//  Copyright © 2025 SHEEN TECH LAB. All Rights Reserved.
//

using System;
using System.IO;
using UnrealBuildTool;
using EpicGames.Core;

public class UCefView : ModuleRules
{
    public UCefView(ReadOnlyTargetRules Target) : base(Target)
    {
        // Binary-only trial distribution.
        bUsePrecompiled = true;
        if (Target.Platform != UnrealTargetPlatform.Win64)
        {
            throw new BuildException("This trial package supports Win64 only.");
        }
        Console.WriteLine("======= UCefView:UCefView Rules =======");

        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        // UE 5.0-5.3 use C++17; UE 5.4+ headers require the C++20 baseline.
        // Keep the language baseline consistent with the selected Engine version.
        CppStandard = Target.Version.MinorVersion >= 4 ? CppStandardVersion.Cpp20 : CppStandardVersion.Cpp17;
        ConfigureXCefSdk(Target);
        if (Target.Type == TargetType.Editor)
        {
            PrivateDependencyModuleNames.Add("UCefViewEditor");
        }
        PrecompileForTargets = PrecompileTargetsType.Any;

        PublicIncludePaths.AddRange(
            new string[] {
            }
        );

        PrivateIncludePaths.AddRange(
            new string[] {
            }
        );

        PublicDependencyModuleNames.AddRange(
            new string[] {
                "Core",
                "UMG",
                "Projects",
            }
        );

        PrivateDependencyModuleNames.AddRange(
            new string[] {

                "Json",
                "TraceLog",
                "CoreUObject",
                "Engine",
                "InputCore",
                "Slate",
                "SlateCore",
                "RenderCore",
                "RHI",
                "RHICore",
                "ApplicationCore",
            }
        );

        DynamicallyLoadedModuleNames.AddRange(
            new string[] {
            }
        );

        if (Target.Platform == UnrealTargetPlatform.Win64)
        {
            // private dependencies from engine
            PrivateDependencyModuleNames.AddRange(
                new string[] {
                    "D3D11RHI",
                    "D3D12RHI",
                }
            );

            // third-party dependencies
            AddEngineThirdPartyPrivateStaticDependencies(Target, "DX11", "DX12");

            // private include paths from engine
#if UE_5_1_OR_LATER
            // no need private include paths for UE 5.1 or later
#else
            // UE 5.0 requires private RHI headers. Match their vendor SDK definitions and includes.
            AddEngineThirdPartyPrivateStaticDependencies(
                Target, "NVAftermath", "IntelMetricsDiscovery", "IntelExtensionsFramework");

            // need private include paths for UE below 5.1
            var EngineFullPath = Path.GetFullPath(Target.RelativeEnginePath);
            PrivateIncludePaths.AddRange(
                new string[] {
                    Path.Combine(EngineFullPath, "Source/Runtime/Windows/D3D11RHI/Private"),
                    Path.Combine(EngineFullPath, "Source/Runtime/Windows/D3D11RHI/Private/Windows"),
                    Path.Combine(EngineFullPath, "Source/Runtime/D3D12RHI/Private"),
                    Path.Combine(EngineFullPath, "Source/Runtime/D3D12RHI/Private/Windows"),
                    Path.Combine(EngineFullPath, "Source/ThirdParty/Windows/D3DX12/Include"),
                }
            );
#endif
        }
        else if (Target.Platform == UnrealTargetPlatform.Mac)
        {
            // private dependencies from engine
            PrivateDependencyModuleNames.AddRange(
                new string[] {
                    "MetalRHI",
                }
            );


            // thirdparty dependencies
#if UE_5_4_OR_LATER
            AddEngineThirdPartyPrivateStaticDependencies(Target, "MetalCPP", "MetalShaderConverter");
#else
            AddEngineThirdPartyPrivateStaticDependencies(Target, "MTLPP");
#endif

            // private include paths from engine
            var EngineFullPath = Path.GetFullPath(Target.RelativeEnginePath);
            PrivateIncludePaths.AddRange(
                new string[] {
                    Path.Combine(EngineFullPath, "Source/Runtime/Apple/MetalRHI/Private"),
                }
            );

            // system dependencies
            PublicFrameworks.AddRange(
                new string[] {
                    "IOSurface",
                    "Metal",
                    "QuartzCore",
                }
            );
        }
        else if (Target.Platform == UnrealTargetPlatform.Linux)
        {
            PCHUsage = PCHUsageMode.NoPCHs;
            // Fab does not distribute compiled binaries on Linux platform
            // so we need to turn the bUsePrecompiled switch off
            bUsePrecompiled = false;
        }
        else if (Target.Platform == UnrealTargetPlatform.LinuxArm64)
        {
            PCHUsage = PCHUsageMode.NoPCHs;
            // Fab does not distribute compiled binaries on LinuxArm64 platform
            // so we need to turn the bUsePrecompiled switch off
            bUsePrecompiled = false;
        }
        else
        {
            throw new NotSupportedException($"UCefView:UCefView:Unsupported target platform {Target.Platform.ToString()}");
        }

        // trial build 
        if (Environment.GetEnvironmentVariable("UCEFVIEW_BUILD_TRIAL") == "1")
        {
            Console.WriteLine($"UCEFVIEW_BUILD_TRIAL=1 build trial version");
            PrivateDefinitions.Add("ENABLE_TRIAL_WATERMARK=1");
        }
    }

    private void ConfigureXCefSdk(ReadOnlyTargetRules Target)
    {
        string Platform = Target.Platform.ToString();
        if (Platform != "Win64" && Platform != "Mac" && Platform != "Linux")
        {
            throw new BuildException($"UCefView: unsupported XCef SDK platform {Platform}");
        }
        // Editor resolves the shared SDK through UCefViewEditor at runtime. No build,
        // including Live Coding, may copy or clean its loaded SDK files.
        if (Target.Type == TargetType.Editor)
        {
            return;
        }
        // Standalone plugin precompilation has no project SDK selection.
        bool PackagingThisPlugin = false;
        foreach (string Argument in Environment.GetCommandLineArgs())
        {
            if (!Argument.StartsWith("-plugin=", StringComparison.OrdinalIgnoreCase))
            {
                continue;
            }
            string PluginArgument = Argument.Substring(8).Trim('"');
            PackagingThisPlugin |= String.Equals(Path.GetFullPath(PluginArgument),
                Path.GetFullPath(Path.Combine(PluginDirectory, "UCefView.uplugin")), StringComparison.OrdinalIgnoreCase);
        }
        if (Target.bPrecompile || PackagingThisPlugin)
        {
            return;
        }
        if (Target.ProjectFile == null)
        {
            throw new BuildException("UCefView: a project SDK selection is required.");
        }
        if (Platform == "Mac")
        {
#if UE_5_2_OR_LATER
            foreach (UnrealArch Architecture in Target.Architectures.Architectures)
            {
                ConfigureXCefRuntime(Target, Platform, Architecture.ToString());
            }
#else
            foreach (string Architecture in Target.Architecture.ToString().Split('+'))
            {
                ConfigureXCefRuntime(Target, Platform, Architecture);
            }
#endif
        }
        else
        {
            ConfigureXCefRuntime(Target, Platform, "x64");
        }
    }

    private static bool IsSdkVersion(string Version)
    {
        string[] Parts = Version.Split('.');
        if (Parts.Length != 3) return false;
        foreach (string Part in Parts)
        {
            if (Part.Length == 0) return false;
            foreach (char Character in Part)
                if (Character < '0' || Character > '9') return false;
        }
        return true;
    }

    private void ConfigureXCefRuntime(ReadOnlyTargetRules Target, string Platform, string Architecture)
    {
        string Arch = Architecture == "x64" && Platform == "Mac" ? "x86_64" : Architecture;
        if (Platform == "Mac" && Arch != "arm64" && Arch != "x86_64")
        {
            throw new BuildException($"UCefView: unsupported Mac SDK architecture {Architecture}");
        }
        string Key = Platform == "Win64" ? "windows-x64" : Platform == "Linux" ? "linux-x64" : "macos-" + Arch;
        string Subdir = Platform == "Mac" ? Path.Combine("Mac", Arch) : Platform;
        string Selection = Path.Combine(Target.ProjectFile.Directory.FullName, "Config", "DefaultEditor.ini");
        ExternalDependencies.Add(Selection);
        if (!File.Exists(Selection))
        {
            throw new BuildException($"UCefView: project SDK configuration is missing: {Selection}");
        }
        // Read the same project file as the Editor, independent of generated/local INI overrides.
        ConfigHierarchy Config = new ConfigHierarchy(new[] { new ConfigFile(new FileReference(Selection)) });
        string Section = "UCefView.XCefSDK." + Platform;
        string Suffix = Platform == "Mac" ? "." + Arch : "";
        string Package, Digest;
        if (!Config.TryGetValue(Section, "Package" + Suffix, out Package) ||
            !Config.TryGetValue(Section, "Sha256" + Suffix, out Digest) ||
            !SafeSdkComponent(Package) || !IsSha256(Digest))
        {
            throw new BuildException($"UCefView: select/install the {Key} SDK in Project Settings > UCefView Settings ({Selection}).");
        }
        string Root = Environment.GetEnvironmentVariable("UCEFVIEW_XCEF_SDK_ROOT");
        if (String.IsNullOrEmpty(Root))
        {
            if (BuildHostPlatform.Current.Platform == UnrealTargetPlatform.Win64)
            {
                Root = Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.LocalApplicationData), "XCef");
            }
            else if (BuildHostPlatform.Current.Platform == UnrealTargetPlatform.Mac)
            {
                Root = Path.Combine(Environment.GetEnvironmentVariable("HOME"), "Library", "Application Support", "XCef");
            }
            else
            {
                string Data = Environment.GetEnvironmentVariable("XDG_DATA_HOME");
                Root = Path.Combine(String.IsNullOrEmpty(Data) ? Path.Combine(Environment.GetEnvironmentVariable("HOME"), ".local", "share") : Data, "XCef");
            }
        }
        string[] VersionParts = Package.Split('-');
        string XCefVersion = VersionParts.Length > 2 ? VersionParts[1] : "";
        string CefVersion = VersionParts.Length == 4 ? VersionParts[3] : "";
        if (VersionParts.Length != 4 || VersionParts[0] != "xcef" || VersionParts[2] != "cef" || !IsSdkVersion(XCefVersion) || !IsSdkVersion(CefVersion))
        {
            throw new BuildException($"UCefView: invalid SDK package version: {Package}");
        }
        string VersionHeader = Path.Combine(PluginDirectory, "Source", "ThirdParty", "XCef", "include", "XCef_Version.h");
        ExternalDependencies.Add(VersionHeader);
        // UE 5.0's rules compiler does not reference System.Text.RegularExpressions.
        string HeaderVersion = "";
        foreach (string Line in File.ReadAllLines(VersionHeader))
        {
            string[] Tokens = Line.Split(new char[] { ' ', '\t' }, StringSplitOptions.RemoveEmptyEntries);
            if (Tokens.Length == 3 && Tokens[0] == "#define" && Tokens[1] == "XCEF_VERSION_STRING" &&
                Tokens[2].Length >= 2 && Tokens[2][0] == '"' && Tokens[2][Tokens[2].Length - 1] == '"')
            {
                HeaderVersion = Tokens[2].Substring(1, Tokens[2].Length - 2);
                break;
            }
        }
        if (!IsSdkVersion(HeaderVersion) || XCefVersion.Split('.')[0] != HeaderVersion.Split('.')[0])
        {
            throw new BuildException($"UCefView: SDK {Package} does not match the plugin XCef major version. Select a compatible SDK in Project Settings.");
        }
        string Revision = Digest.Substring(0, 16).ToLowerInvariant();
        string Installed = Path.Combine(Path.GetFullPath(Root), XCefVersion, CefVersion, Key, Revision);
        JsonObject Receipt; string InstalledDigest, InstalledFile;
        string ReceiptPath = Path.Combine(Installed, "installed.json");
        ExternalDependencies.Add(ReceiptPath);
        if (!JsonObject.TryRead(new FileReference(ReceiptPath), out Receipt) ||
            !Receipt.TryGetStringField("file", out InstalledFile) ||
            !InstalledFile.StartsWith("xcef-" + XCefVersion + "-" + CefVersion + "+", StringComparison.Ordinal) ||
            !Receipt.TryGetStringField("sha256", out InstalledDigest) || !String.Equals(Digest, InstalledDigest, StringComparison.OrdinalIgnoreCase))
        {
            throw new BuildException($"UCefView: selected SDK is not installed or checksum differs: {Installed}");
        }
        string Source = Path.Combine(Installed, "XCef", "bin", Subdir);
        string Destination = Path.Combine(Target.ProjectFile.Directory.FullName, "Binaries", "ThirdParty", "XCef", Subdir);
        string Library = Platform == "Win64" ? "XCef.dll" : Platform == "Linux" ? "libXCef.so" : Path.Combine("XCef.framework", "XCef");
        if (!File.Exists(Path.Combine(Source, Library)))
        {
            throw new BuildException($"UCefView: runtime is missing: {Source}");
        }
        string PackageRecord = Path.Combine(Source, ".package");
        ExternalDependencies.Add(PackageRecord);
        if (!File.Exists(PackageRecord) || File.ReadAllText(PackageRecord).TrimEnd('\r', '\n') != Path.GetFileNameWithoutExtension(InstalledFile))
        {
            throw new BuildException($"UCefView: SDK package identity is missing or invalid; reinstall the SDK: {Installed}");
        }
        RuntimeDependencies.Add(Path.Combine(Destination, ".package"), PackageRecord, StagedFileType.NonUFS);
        RuntimeDependencies.Add(Path.Combine(Destination, ".sdk-receipt.json"), ReceiptPath, StagedFileType.NonUFS);
        RuntimeDependencies.Add(Path.Combine(Destination, "..."),
                                Path.Combine(Source, "..."), StagedFileType.NonUFS);
        if (Platform == "Mac")
        {
            // Wildcard staging can omit the framework's top-level library symlink.
            RuntimeDependencies.Add(Path.Combine(Destination, Library),
                                    Path.Combine(Source, Library), StagedFileType.NonUFS);
        }
        RuntimeDependencies.Add(Path.Combine(Destination, "XCef-LICENSE"),
                                Path.Combine(Installed, "XCef", "LICENSE"), StagedFileType.NonUFS);
    }

    private static bool IsSha256(string Value)
    {
        if (Value == null || Value.Length != 64)
        {
            return false;
        }
        foreach (char C in Value)
        {
            if (!((C >= '0' && C <= '9') || (C >= 'a' && C <= 'f') || (C >= 'A' && C <= 'F')))
            {
                return false;
            }
        }
        return true;
    }

    private static bool SafeSdkComponent(string Value)
    {
        if (String.IsNullOrEmpty(Value) || Value.Contains(".."))
        {
            return false;
        }
        foreach (char C in Value)
        {
            if (!(Char.IsLetterOrDigit(C) || C == '.' || C == '-' || C == '_' || C == '+'))
            {
                return false;
            }
        }
        return true;
    }
}

