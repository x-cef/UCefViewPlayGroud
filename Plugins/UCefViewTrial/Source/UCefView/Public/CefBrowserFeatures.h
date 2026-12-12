// Copyright © 2026 SHEEN TECH LAB. All Rights Reserved.
#pragma once

#pragma region <Engine Headers>
#include <Containers/Array.h>
#include <Containers/UnrealString.h>
#include <UObject/ObjectMacros.h>
#pragma endregion

#pragma region "Generated Header"
#include "CefBrowserFeatures.generated.h"
#pragma endregion

/// Navigation prefixes use case-sensitive textual matching, not origin matching.
/// Empty allow list allows all URLs; block list takes precedence. Applies to initial pages and subframes.
/// This is a navigation policy, not a network resource filter or popup policy.
USTRUCT(BlueprintType)
struct UCEFVIEW_API FCefNavigationPolicy
{
  GENERATED_BODY()

  UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "CefView")
  TArray<FString> AllowedUrlPrefixes;

  UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "CefView")
  TArray<FString> BlockedUrlPrefixes;

  bool ShouldBlock(const FString& Url) const
  {
    for (const FString& Prefix : BlockedUrlPrefixes) {
      if (!Prefix.IsEmpty() && Url.StartsWith(Prefix, ESearchCase::CaseSensitive))
        return true;
    }
    if (AllowedUrlPrefixes.Num() == 0)
      return false;
    for (const FString& Prefix : AllowedUrlPrefixes) {
      if (!Prefix.IsEmpty() && Url.StartsWith(Prefix, ESearchCase::CaseSensitive))
        return false;
    }
    return true;
  }
};

/// Browser-view coordinates for the current find selection, in device-independent pixels.
USTRUCT(BlueprintType)
struct UCEFVIEW_API FCefFindSelectionRect
{
  GENERATED_BODY()

  UPROPERTY(BlueprintReadOnly, Category = "CefView")
  int32 X = 0;
  UPROPERTY(BlueprintReadOnly, Category = "CefView")
  int32 Y = 0;
  UPROPERTY(BlueprintReadOnly, Category = "CefView")
  int32 Width = 0;
  UPROPERTY(BlueprintReadOnly, Category = "CefView")
  int32 Height = 0;
};

/// Incremental CEF find result. Identifier is assigned by CEF; -1 count/ordinal means unchanged.
USTRUCT(BlueprintType)
struct UCEFVIEW_API FCefFindResult
{
  GENERATED_BODY()

  UPROPERTY(BlueprintReadOnly, Category = "CefView")
  int32 BrowserId = -1;
  UPROPERTY(BlueprintReadOnly, Category = "CefView")
  int32 Identifier = 0;
  UPROPERTY(BlueprintReadOnly, Category = "CefView")
  int32 Count = -1;
  UPROPERTY(BlueprintReadOnly, Category = "CefView")
  FCefFindSelectionRect SelectionRect;
  UPROPERTY(BlueprintReadOnly, Category = "CefView")
  int32 ActiveMatchOrdinal = -1;
  UPROPERTY(BlueprintReadOnly, Category = "CefView")
  bool bFinalUpdate = false;
};

UENUM(BlueprintType)
enum class ECefFaultSource : uint8
{
  Host = 0,
  Renderer = 1,
  Transport = 2,
  SDK = 3
};
UENUM(BlueprintType)
enum class ECefFaultScope : uint8
{
  Browser = 0,
  Runtime = 1
};
UENUM(BlueprintType)
enum class ECefFaultCode : uint8
{
  // Blueprint enums require a zero value; XCef reports only the explicit codes below.
  Unknown = 0 UMETA(Hidden),
  ProcessExited = 1,
  ConnectionLost = 2,
  WorkerException = 3
};
UENUM(BlueprintType)
enum class ECefFaultRecovery : uint8
{
  Inspect = 0,
  Reload = 1,
  RecreateBrowser = 2,
  RestartRuntime = 3
};

/// Owned fault data delivered on the game thread. Recovery is advice; no action is performed automatically.
/// Coordinate runtime recovery across widgets using IncidentId (shared by all affected browsers).
USTRUCT(BlueprintType)
struct UCEFVIEW_API FCefFault
{
  GENERATED_BODY()

  // String preserves the entire unsigned 64-bit incident ID in Blueprint.
  UPROPERTY(BlueprintReadOnly, Category = "CefView")
  FString IncidentId;
  UPROPERTY(BlueprintReadOnly, Category = "CefView")
  ECefFaultSource Source = ECefFaultSource::SDK;
  UPROPERTY(BlueprintReadOnly, Category = "CefView")
  ECefFaultScope Scope = ECefFaultScope::Browser;
  UPROPERTY(BlueprintReadOnly, Category = "CefView")
  ECefFaultCode Code = ECefFaultCode::Unknown;
  UPROPERTY(BlueprintReadOnly, Category = "CefView")
  ECefFaultRecovery Recovery = ECefFaultRecovery::Inspect;
  UPROPERTY(BlueprintReadOnly, Category = "CefView")
  int32 BrowserId = -1;
  UPROPERTY(BlueprintReadOnly, Category = "CefView")
  bool bHasNativeCode = false;
  UPROPERTY(BlueprintReadOnly, Category = "CefView")
  int64 NativeCode = 0;
  UPROPERTY(BlueprintReadOnly, Category = "CefView")
  FString Message;
};
