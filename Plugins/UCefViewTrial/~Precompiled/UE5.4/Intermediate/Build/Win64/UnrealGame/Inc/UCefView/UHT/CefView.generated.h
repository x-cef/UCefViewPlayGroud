// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "UMG/CefView.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UCefViewEvent;
class UCefViewQuery;
enum class ECefWindowOpenDisposition : uint8;
struct FCefFault;
struct FCefFindResult;
struct FCefFrameId;
struct FCefNavigationPolicy;
#ifdef UCEFVIEW_CefView_generated_h
#error "CefView.generated.h already included, missing '#pragma once' in CefView.h"
#endif
#define UCEFVIEW_CefView_generated_h

#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_390_DELEGATE \
static void FOnFindResultEvent_DelegateWrapper(const FMulticastScriptDelegate& OnFindResultEvent, FCefFindResult const& Result);


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_394_DELEGATE \
static void FOnFaultEvent_DelegateWrapper(const FMulticastScriptDelegate& OnFaultEvent, FCefFault const& Fault);


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_504_DELEGATE \
static void FOnLoadStateChangedEvent_DelegateWrapper(const FMulticastScriptDelegate& OnLoadStateChangedEvent, int64 const& InBrowserId, bool bInIsLoading, bool bInCanGoBack, bool bInCanGoForward);


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_523_DELEGATE \
static void FOnLoadStartEvent_DelegateWrapper(const FMulticastScriptDelegate& OnLoadStartEvent, int64 const& InBrowserId, FCefFrameId const& InFrameId, bool bInIsMainFrame, int32 InTransitionType);


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_542_DELEGATE \
static void FOnLoadEndEvent_DelegateWrapper(const FMulticastScriptDelegate& OnLoadEndEvent, int64 const& InBrowserId, FCefFrameId const& InFrameId, bool bInIsMainFrame, int32 InHttpStatusCode);


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_565_DELEGATE \
static void FOnLoadErrorEvent_DelegateWrapper(const FMulticastScriptDelegate& OnLoadErrorEvent, int64 const& InBrowserId, FCefFrameId const& InFrameId, bool bInIsMainFrame, int32 InErrorCode, const FString& InErrorMsg, const FString& InFailedUrl);


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_582_DELEGATE \
static void FOnDraggableRegionChangedEvent_DelegateWrapper(const FMulticastScriptDelegate& OnDraggableRegionChangedEvent, FVector4 const& InDraggableRegion, FVector4 const& InNonDraggableRegion);


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_596_DELEGATE \
static void FOnAddressChangedEvent_DelegateWrapper(const FMulticastScriptDelegate& OnAddressChangedEvent, FCefFrameId const& InFrameId, const FString& InNewAddress);


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_605_DELEGATE \
static void FOnTitleChangedEvent_DelegateWrapper(const FMulticastScriptDelegate& OnTitleChangedEvent, const FString& InTitle);


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_613_DELEGATE \
static void FOnFaviconUrlChangedEvent_DelegateWrapper(const FMulticastScriptDelegate& OnFaviconUrlChangedEvent, TArray<FString> const& InUrls);


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_621_DELEGATE \
static void FOnFullscreenModeChangedEvent_DelegateWrapper(const FMulticastScriptDelegate& OnFullscreenModeChangedEvent, bool bInFullscreen);


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_629_DELEGATE \
static void FOnStatusMessageEvent_DelegateWrapper(const FMulticastScriptDelegate& OnStatusMessageEvent, const FString& InMessage);


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_637_DELEGATE \
static void FOnConsoleMessageEvent_DelegateWrapper(const FMulticastScriptDelegate& OnConsoleMessageEvent, const FString& InMessage, int32 InLevel);


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_646_DELEGATE \
static void FOnLoadingProgressChangedEvent_DelegateWrapper(const FMulticastScriptDelegate& OnLoadingProgressChangedEvent, double InProgress);


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_660_DELEGATE \
static void FOnUrlRequestEvent_DelegateWrapper(const FMulticastScriptDelegate& OnUrlRequestEvent, int64 const& InBrowserId, FCefFrameId const& InFrameId, const FString& InRequestUrl);


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_677_DELEGATE \
static void FOnQueryRequestEvent_DelegateWrapper(const FMulticastScriptDelegate& OnQueryRequestEvent, int64 const& InBrowserId, FCefFrameId const& InFrameId, UCefViewQuery* InQuery);


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_696_DELEGATE \
static void FOnInvokeMethodEvent_DelegateWrapper(const FMulticastScriptDelegate& OnInvokeMethodEvent, int64 const& InBrowserId, FCefFrameId const& InFrameId, const FString& InMethod, const FString& InArguments);


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_716_DELEGATE \
static void FOnReportJavascriptResultEvent_DelegateWrapper(const FMulticastScriptDelegate& OnReportJavascriptResultEvent, int64 const& InBrowserId, FCefFrameId const& InFrameId, const FString& InContext, const FString& InResult);


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_727_DELEGATE \
static void FOnNativeBrowserCreatedEvent_DelegateWrapper(const FMulticastScriptDelegate& OnNativeBrowserCreatedEvent);


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_745_DELEGATE \
static void FOnCreateNewBrowserEvent_DelegateWrapper(const FMulticastScriptDelegate& OnCreateNewBrowserEvent, FCefFrameId const& InSourceFrameId, const FString& InUrl, const FString& InName, ECefWindowOpenDisposition const& InTargetDisposition, FVector4 const& InRect);


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execCloseDevTools); \
	DECLARE_FUNCTION(execShowDevTools); \
	DECLARE_FUNCTION(execHasDevTools); \
	DECLARE_FUNCTION(execSetPreference); \
	DECLARE_FUNCTION(execExecuteJavascriptWithResult); \
	DECLARE_FUNCTION(execExecuteJavascript); \
	DECLARE_FUNCTION(execReplyUCefQuery); \
	DECLARE_FUNCTION(execBroadcastEvent); \
	DECLARE_FUNCTION(execTriggerEventForMainFrame); \
	DECLARE_FUNCTION(execTriggerEventForFrame); \
	DECLARE_FUNCTION(execSetNavigationPolicy); \
	DECLARE_FUNCTION(execBrowserStopFinding); \
	DECLARE_FUNCTION(execBrowserFind); \
	DECLARE_FUNCTION(execBrowserStopLoad); \
	DECLARE_FUNCTION(execBrowserReload); \
	DECLARE_FUNCTION(execIsBrowserLoading); \
	DECLARE_FUNCTION(execBrowserGoForward); \
	DECLARE_FUNCTION(execBrowserGoBack); \
	DECLARE_FUNCTION(execBrowserCanGoForward); \
	DECLARE_FUNCTION(execBrowserCanGoBack); \
	DECLARE_FUNCTION(execNavigateToUrl); \
	DECLARE_FUNCTION(execGetBrowserId); \
	DECLARE_FUNCTION(execAddArchiveFileResource); \
	DECLARE_FUNCTION(execAddLocalFolderResource); \
	DECLARE_FUNCTION(execGetAllowDrag); \
	DECLARE_FUNCTION(execSetAllowDrag); \
	DECLARE_FUNCTION(execGetAcceptDrops); \
	DECLARE_FUNCTION(execSetAcceptDrops); \
	DECLARE_FUNCTION(execGetEnableTransparentInputPassthrough); \
	DECLARE_FUNCTION(execSetEnableTransparentInputPassthrough); \
	DECLARE_FUNCTION(execGetEnableContextMenu); \
	DECLARE_FUNCTION(execSetEnableContextMenu); \
	DECLARE_FUNCTION(execGetUrl); \
	DECLARE_FUNCTION(execSetUrl);


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUCefView(); \
	friend struct Z_Construct_UClass_UCefView_Statics; \
public: \
	DECLARE_CLASS(UCefView, UWidget, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/UCefView"), NO_API) \
	DECLARE_SERIALIZER(UCefView)


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UCefView(UCefView&&); \
	UCefView(const UCefView&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UCefView); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UCefView); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UCefView)


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_40_PROLOG
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_INCLASS_NO_PURE_DECLS \
	FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> UCEFVIEW_API UClass* StaticClass<class UCefView>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
