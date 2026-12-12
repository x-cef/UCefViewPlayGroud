//
//  Copyright © 2026 SHEEN TECH LAB. All Rights Reserved.
//
#pragma once

#pragma region <Engine Headers>
#include <CoreMinimal.h>
#include <Modules/ModuleInterface.h>
#pragma endregion

class FXCefSdkManager;
class ISettingsSection;

class UCEFVIEWEDITOR_API FUCefViewEditorModule : public IModuleInterface
{
public:
  virtual void StartupModule() override;
  virtual void ShutdownModule() override;
  virtual bool SupportsDynamicReloading() override;

  // Absolute XCef/bin/<platform[/architecture]> directory, or empty on failure.
  // Resolves project selection without requiring settings UI or catalog initialization.
  FString ResolveSelectedXCefSdkDirectory(FString& OutError) const;

  void SetLoadedXCefDirectory(const FString& Directory) { LoadedXCefDirectory = Directory; }
  const FString& GetLoadedXCefDirectory() const { return LoadedXCefDirectory; }

private:
  FString LoadedXCefDirectory;
  void InitializeSettings();
  bool OnSettingsModified();

  TSharedPtr<FXCefSdkManager> Manager;
  TWeakPtr<ISettingsSection> SettingsSection;
  bool bSettingsRegistered = false;
  FDelegateHandle InitHandle;
};
