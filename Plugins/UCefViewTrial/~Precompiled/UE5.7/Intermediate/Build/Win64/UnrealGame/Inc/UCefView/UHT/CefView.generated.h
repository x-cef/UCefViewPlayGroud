// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "UMG/CefView.h"

#ifdef UCEFVIEW_CefView_generated_h
#error "CefView.generated.h already included, missing '#pragma once' in CefView.h"
#endif
#define UCEFVIEW_CefView_generated_h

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

// ********** Begin Delegate FOnFindResultEvent ****************************************************
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_390_DELEGATE \
static void FOnFindResultEvent_DelegateWrapper(const FMulticastScriptDelegate& OnFindResultEvent, FCefFindResult const& Result);


// ********** End Delegate FOnFindResultEvent ******************************************************

// ********** Begin Delegate FOnFaultEvent *********************************************************
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_394_DELEGATE \
static void FOnFaultEvent_DelegateWrapper(const FMulticastScriptDelegate& OnFaultEvent, FCefFault const& Fault);


// ********** End Delegate FOnFaultEvent ***********************************************************

// ********** Begin Delegate FOnLoadStateChangedEvent **********************************************
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_504_DELEGATE \
static void FOnLoadStateChangedEvent_DelegateWrapper(const FMulticastScriptDelegate& OnLoadStateChangedEvent, int64 const& InBrowserId, bool bInIsLoading, bool bInCanGoBack, bool bInCanGoForward);


// ********** End Delegate FOnLoadStateChangedEvent ************************************************

// ********** Begin Delegate FOnLoadStartEvent *****************************************************
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_523_DELEGATE \
static void FOnLoadStartEvent_DelegateWrapper(const FMulticastScriptDelegate& OnLoadStartEvent, int64 const& InBrowserId, FCefFrameId const& InFrameId, bool bInIsMainFrame, int32 InTransitionType);


// ********** End Delegate FOnLoadStartEvent *******************************************************

// ********** Begin Delegate FOnLoadEndEvent *******************************************************
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_542_DELEGATE \
static void FOnLoadEndEvent_DelegateWrapper(const FMulticastScriptDelegate& OnLoadEndEvent, int64 const& InBrowserId, FCefFrameId const& InFrameId, bool bInIsMainFrame, int32 InHttpStatusCode);


// ********** End Delegate FOnLoadEndEvent *********************************************************

// ********** Begin Delegate FOnLoadErrorEvent *****************************************************
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_565_DELEGATE \
static void FOnLoadErrorEvent_DelegateWrapper(const FMulticastScriptDelegate& OnLoadErrorEvent, int64 const& InBrowserId, FCefFrameId const& InFrameId, bool bInIsMainFrame, int32 InErrorCode, const FString& InErrorMsg, const FString& InFailedUrl);


// ********** End Delegate FOnLoadErrorEvent *******************************************************

// ********** Begin Delegate FOnDraggableRegionChangedEvent ****************************************
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_582_DELEGATE \
static void FOnDraggableRegionChangedEvent_DelegateWrapper(const FMulticastScriptDelegate& OnDraggableRegionChangedEvent, FVector4 const& InDraggableRegion, FVector4 const& InNonDraggableRegion);


// ********** End Delegate FOnDraggableRegionChangedEvent ******************************************

// ********** Begin Delegate FOnAddressChangedEvent ************************************************
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_596_DELEGATE \
static void FOnAddressChangedEvent_DelegateWrapper(const FMulticastScriptDelegate& OnAddressChangedEvent, FCefFrameId const& InFrameId, const FString& InNewAddress);


// ********** End Delegate FOnAddressChangedEvent **************************************************

// ********** Begin Delegate FOnTitleChangedEvent **************************************************
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_605_DELEGATE \
static void FOnTitleChangedEvent_DelegateWrapper(const FMulticastScriptDelegate& OnTitleChangedEvent, const FString& InTitle);


// ********** End Delegate FOnTitleChangedEvent ****************************************************

// ********** Begin Delegate FOnFaviconUrlChangedEvent *********************************************
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_613_DELEGATE \
static void FOnFaviconUrlChangedEvent_DelegateWrapper(const FMulticastScriptDelegate& OnFaviconUrlChangedEvent, TArray<FString> const& InUrls);


// ********** End Delegate FOnFaviconUrlChangedEvent ***********************************************

// ********** Begin Delegate FOnFullscreenModeChangedEvent *****************************************
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_621_DELEGATE \
static void FOnFullscreenModeChangedEvent_DelegateWrapper(const FMulticastScriptDelegate& OnFullscreenModeChangedEvent, bool bInFullscreen);


// ********** End Delegate FOnFullscreenModeChangedEvent *******************************************

// ********** Begin Delegate FOnStatusMessageEvent *************************************************
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_629_DELEGATE \
static void FOnStatusMessageEvent_DelegateWrapper(const FMulticastScriptDelegate& OnStatusMessageEvent, const FString& InMessage);


// ********** End Delegate FOnStatusMessageEvent ***************************************************

// ********** Begin Delegate FOnConsoleMessageEvent ************************************************
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_637_DELEGATE \
static void FOnConsoleMessageEvent_DelegateWrapper(const FMulticastScriptDelegate& OnConsoleMessageEvent, const FString& InMessage, int32 InLevel);


// ********** End Delegate FOnConsoleMessageEvent **************************************************

// ********** Begin Delegate FOnLoadingProgressChangedEvent ****************************************
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_646_DELEGATE \
static void FOnLoadingProgressChangedEvent_DelegateWrapper(const FMulticastScriptDelegate& OnLoadingProgressChangedEvent, double InProgress);


// ********** End Delegate FOnLoadingProgressChangedEvent ******************************************

// ********** Begin Delegate FOnUrlRequestEvent ****************************************************
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_660_DELEGATE \
static void FOnUrlRequestEvent_DelegateWrapper(const FMulticastScriptDelegate& OnUrlRequestEvent, int64 const& InBrowserId, FCefFrameId const& InFrameId, const FString& InRequestUrl);


// ********** End Delegate FOnUrlRequestEvent ******************************************************

// ********** Begin Delegate FOnQueryRequestEvent **************************************************
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_677_DELEGATE \
static void FOnQueryRequestEvent_DelegateWrapper(const FMulticastScriptDelegate& OnQueryRequestEvent, int64 const& InBrowserId, FCefFrameId const& InFrameId, UCefViewQuery* InQuery);


// ********** End Delegate FOnQueryRequestEvent ****************************************************

// ********** Begin Delegate FOnInvokeMethodEvent **************************************************
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_696_DELEGATE \
static void FOnInvokeMethodEvent_DelegateWrapper(const FMulticastScriptDelegate& OnInvokeMethodEvent, int64 const& InBrowserId, FCefFrameId const& InFrameId, const FString& InMethod, const FString& InArguments);


// ********** End Delegate FOnInvokeMethodEvent ****************************************************

// ********** Begin Delegate FOnReportJavascriptResultEvent ****************************************
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_716_DELEGATE \
static void FOnReportJavascriptResultEvent_DelegateWrapper(const FMulticastScriptDelegate& OnReportJavascriptResultEvent, int64 const& InBrowserId, FCefFrameId const& InFrameId, const FString& InContext, const FString& InResult);


// ********** End Delegate FOnReportJavascriptResultEvent ******************************************

// ********** Begin Delegate FOnNativeBrowserCreatedEvent ******************************************
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_727_DELEGATE \
static void FOnNativeBrowserCreatedEvent_DelegateWrapper(const FMulticastScriptDelegate& OnNativeBrowserCreatedEvent);


// ********** End Delegate FOnNativeBrowserCreatedEvent ********************************************

// ********** Begin Delegate FOnCreateNewBrowserEvent **********************************************
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_745_DELEGATE \
static void FOnCreateNewBrowserEvent_DelegateWrapper(const FMulticastScriptDelegate& OnCreateNewBrowserEvent, FCefFrameId const& InSourceFrameId, const FString& InUrl, const FString& InName, ECefWindowOpenDisposition const& InTargetDisposition, FVector4 const& InRect);


// ********** End Delegate FOnCreateNewBrowserEvent ************************************************

// ********** Begin Class UCefView *****************************************************************
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_RPC_WRAPPERS_NO_PURE_DECLS \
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


struct Z_Construct_UClass_UCefView_Statics;
UCEFVIEW_API UClass* Z_Construct_UClass_UCefView_NoRegister();

#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUCefView(); \
	friend struct ::Z_Construct_UClass_UCefView_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend UCEFVIEW_API UClass* ::Z_Construct_UClass_UCefView_NoRegister(); \
public: \
	DECLARE_CLASS2(UCefView, UWidget, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/UCefView"), Z_Construct_UClass_UCefView_NoRegister) \
	DECLARE_SERIALIZER(UCefView)


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UCefView(UCefView&&) = delete; \
	UCefView(const UCefView&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UCefView); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UCefView); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UCefView)


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_40_PROLOG
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_INCLASS_NO_PURE_DECLS \
	FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UCefView;

// ********** End Class UCefView *******************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_7_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
