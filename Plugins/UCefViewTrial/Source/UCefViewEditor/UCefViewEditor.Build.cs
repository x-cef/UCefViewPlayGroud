// Copyright © 2026 SHEEN TECH LAB. All Rights Reserved.
using UnrealBuildTool;
using System.IO;

public class UCefViewEditor : ModuleRules
{
    public UCefViewEditor(ReadOnlyTargetRules Target) : base(Target)
    {
        // Binary-only trial distribution.
        bUsePrecompiled = true;
        if (Target.Platform != UnrealTargetPlatform.Win64)
        {
            throw new BuildException("This trial package supports Win64 only.");
        }
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        // UE 5.0-5.3 use C++17; UE 5.4+ headers require the C++20 baseline.
        // Keep the language baseline consistent with the selected Engine version.
        CppStandard = Target.Version.MinorVersion >= 4 ? CppStandardVersion.Cpp20 : CppStandardVersion.Cpp17;

        PrivateDependencyModuleNames.AddRange(new[] {
            "Core",
            "CoreUObject",
            "Engine",
            "InputCore",
            "Slate",
            "SlateCore",
            "UnrealEd",
            "Projects",
            "PropertyEditor",
            "Settings",
            "SettingsEditor",
            "Json",
            "HTTP"
        });

        if (Target.Version.MinorVersion >= 1)
        {
            PrivateDependencyModuleNames.Add("ToolWidgets");
        }

        // Only XCefSdkHash.cpp directly includes and calls OpenSSL.
        AddEngineThirdPartyPrivateStaticDependencies(Target, "OpenSSL");
        // Only XCefSdkArchive.cpp directly includes and calls zlib.
        AddEngineThirdPartyPrivateStaticDependencies(Target, "zlib");
    }
}

