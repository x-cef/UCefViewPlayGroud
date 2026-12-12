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

#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_390_DELEGATE \
struct CefView_eventOnFindResultEvent_Parms \
{ \
	FCefFindResult Result; \
}; \
static inline void FOnFindResultEvent_DelegateWrapper(const FMulticastScriptDelegate& OnFindResultEvent, FCefFindResult const& Result) \
{ \
	CefView_eventOnFindResultEvent_Parms Parms; \
	Parms.Result=Result; \
	OnFindResultEvent.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_394_DELEGATE \
struct CefView_eventOnFaultEvent_Parms \
{ \
	FCefFault Fault; \
}; \
static inline void FOnFaultEvent_DelegateWrapper(const FMulticastScriptDelegate& OnFaultEvent, FCefFault const& Fault) \
{ \
	CefView_eventOnFaultEvent_Parms Parms; \
	Parms.Fault=Fault; \
	OnFaultEvent.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_504_DELEGATE \
struct CefView_eventOnLoadStateChangedEvent_Parms \
{ \
	int64 InBrowserId; \
	bool bInIsLoading; \
	bool bInCanGoBack; \
	bool bInCanGoForward; \
}; \
static inline void FOnLoadStateChangedEvent_DelegateWrapper(const FMulticastScriptDelegate& OnLoadStateChangedEvent, int64 const& InBrowserId, bool bInIsLoading, bool bInCanGoBack, bool bInCanGoForward) \
{ \
	CefView_eventOnLoadStateChangedEvent_Parms Parms; \
	Parms.InBrowserId=InBrowserId; \
	Parms.bInIsLoading=bInIsLoading ? true : false; \
	Parms.bInCanGoBack=bInCanGoBack ? true : false; \
	Parms.bInCanGoForward=bInCanGoForward ? true : false; \
	OnLoadStateChangedEvent.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_523_DELEGATE \
struct CefView_eventOnLoadStartEvent_Parms \
{ \
	int64 InBrowserId; \
	FCefFrameId InFrameId; \
	bool bInIsMainFrame; \
	int32 InTransitionType; \
}; \
static inline void FOnLoadStartEvent_DelegateWrapper(const FMulticastScriptDelegate& OnLoadStartEvent, int64 const& InBrowserId, FCefFrameId const& InFrameId, bool bInIsMainFrame, int32 InTransitionType) \
{ \
	CefView_eventOnLoadStartEvent_Parms Parms; \
	Parms.InBrowserId=InBrowserId; \
	Parms.InFrameId=InFrameId; \
	Parms.bInIsMainFrame=bInIsMainFrame ? true : false; \
	Parms.InTransitionType=InTransitionType; \
	OnLoadStartEvent.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_542_DELEGATE \
struct CefView_eventOnLoadEndEvent_Parms \
{ \
	int64 InBrowserId; \
	FCefFrameId InFrameId; \
	bool bInIsMainFrame; \
	int32 InHttpStatusCode; \
}; \
static inline void FOnLoadEndEvent_DelegateWrapper(const FMulticastScriptDelegate& OnLoadEndEvent, int64 const& InBrowserId, FCefFrameId const& InFrameId, bool bInIsMainFrame, int32 InHttpStatusCode) \
{ \
	CefView_eventOnLoadEndEvent_Parms Parms; \
	Parms.InBrowserId=InBrowserId; \
	Parms.InFrameId=InFrameId; \
	Parms.bInIsMainFrame=bInIsMainFrame ? true : false; \
	Parms.InHttpStatusCode=InHttpStatusCode; \
	OnLoadEndEvent.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_565_DELEGATE \
struct CefView_eventOnLoadErrorEvent_Parms \
{ \
	int64 InBrowserId; \
	FCefFrameId InFrameId; \
	bool bInIsMainFrame; \
	int32 InErrorCode; \
	FString InErrorMsg; \
	FString InFailedUrl; \
}; \
static inline void FOnLoadErrorEvent_DelegateWrapper(const FMulticastScriptDelegate& OnLoadErrorEvent, int64 const& InBrowserId, FCefFrameId const& InFrameId, bool bInIsMainFrame, int32 InErrorCode, const FString& InErrorMsg, const FString& InFailedUrl) \
{ \
	CefView_eventOnLoadErrorEvent_Parms Parms; \
	Parms.InBrowserId=InBrowserId; \
	Parms.InFrameId=InFrameId; \
	Parms.bInIsMainFrame=bInIsMainFrame ? true : false; \
	Parms.InErrorCode=InErrorCode; \
	Parms.InErrorMsg=InErrorMsg; \
	Parms.InFailedUrl=InFailedUrl; \
	OnLoadErrorEvent.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_582_DELEGATE \
struct CefView_eventOnDraggableRegionChangedEvent_Parms \
{ \
	FVector4 InDraggableRegion; \
	FVector4 InNonDraggableRegion; \
}; \
static inline void FOnDraggableRegionChangedEvent_DelegateWrapper(const FMulticastScriptDelegate& OnDraggableRegionChangedEvent, FVector4 const& InDraggableRegion, FVector4 const& InNonDraggableRegion) \
{ \
	CefView_eventOnDraggableRegionChangedEvent_Parms Parms; \
	Parms.InDraggableRegion=InDraggableRegion; \
	Parms.InNonDraggableRegion=InNonDraggableRegion; \
	OnDraggableRegionChangedEvent.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_596_DELEGATE \
struct CefView_eventOnAddressChangedEvent_Parms \
{ \
	FCefFrameId InFrameId; \
	FString InNewAddress; \
}; \
static inline void FOnAddressChangedEvent_DelegateWrapper(const FMulticastScriptDelegate& OnAddressChangedEvent, FCefFrameId const& InFrameId, const FString& InNewAddress) \
{ \
	CefView_eventOnAddressChangedEvent_Parms Parms; \
	Parms.InFrameId=InFrameId; \
	Parms.InNewAddress=InNewAddress; \
	OnAddressChangedEvent.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_605_DELEGATE \
struct CefView_eventOnTitleChangedEvent_Parms \
{ \
	FString InTitle; \
}; \
static inline void FOnTitleChangedEvent_DelegateWrapper(const FMulticastScriptDelegate& OnTitleChangedEvent, const FString& InTitle) \
{ \
	CefView_eventOnTitleChangedEvent_Parms Parms; \
	Parms.InTitle=InTitle; \
	OnTitleChangedEvent.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_613_DELEGATE \
struct CefView_eventOnFaviconUrlChangedEvent_Parms \
{ \
	TArray<FString> InUrls; \
}; \
static inline void FOnFaviconUrlChangedEvent_DelegateWrapper(const FMulticastScriptDelegate& OnFaviconUrlChangedEvent, TArray<FString> const& InUrls) \
{ \
	CefView_eventOnFaviconUrlChangedEvent_Parms Parms; \
	Parms.InUrls=InUrls; \
	OnFaviconUrlChangedEvent.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_621_DELEGATE \
struct CefView_eventOnFullscreenModeChangedEvent_Parms \
{ \
	bool bInFullscreen; \
}; \
static inline void FOnFullscreenModeChangedEvent_DelegateWrapper(const FMulticastScriptDelegate& OnFullscreenModeChangedEvent, bool bInFullscreen) \
{ \
	CefView_eventOnFullscreenModeChangedEvent_Parms Parms; \
	Parms.bInFullscreen=bInFullscreen ? true : false; \
	OnFullscreenModeChangedEvent.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_629_DELEGATE \
struct CefView_eventOnStatusMessageEvent_Parms \
{ \
	FString InMessage; \
}; \
static inline void FOnStatusMessageEvent_DelegateWrapper(const FMulticastScriptDelegate& OnStatusMessageEvent, const FString& InMessage) \
{ \
	CefView_eventOnStatusMessageEvent_Parms Parms; \
	Parms.InMessage=InMessage; \
	OnStatusMessageEvent.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_637_DELEGATE \
struct CefView_eventOnConsoleMessageEvent_Parms \
{ \
	FString InMessage; \
	int32 InLevel; \
}; \
static inline void FOnConsoleMessageEvent_DelegateWrapper(const FMulticastScriptDelegate& OnConsoleMessageEvent, const FString& InMessage, int32 InLevel) \
{ \
	CefView_eventOnConsoleMessageEvent_Parms Parms; \
	Parms.InMessage=InMessage; \
	Parms.InLevel=InLevel; \
	OnConsoleMessageEvent.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_646_DELEGATE \
struct CefView_eventOnLoadingProgressChangedEvent_Parms \
{ \
	double InProgress; \
}; \
static inline void FOnLoadingProgressChangedEvent_DelegateWrapper(const FMulticastScriptDelegate& OnLoadingProgressChangedEvent, double InProgress) \
{ \
	CefView_eventOnLoadingProgressChangedEvent_Parms Parms; \
	Parms.InProgress=InProgress; \
	OnLoadingProgressChangedEvent.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_660_DELEGATE \
struct CefView_eventOnUrlRequestEvent_Parms \
{ \
	int64 InBrowserId; \
	FCefFrameId InFrameId; \
	FString InRequestUrl; \
}; \
static inline void FOnUrlRequestEvent_DelegateWrapper(const FMulticastScriptDelegate& OnUrlRequestEvent, int64 const& InBrowserId, FCefFrameId const& InFrameId, const FString& InRequestUrl) \
{ \
	CefView_eventOnUrlRequestEvent_Parms Parms; \
	Parms.InBrowserId=InBrowserId; \
	Parms.InFrameId=InFrameId; \
	Parms.InRequestUrl=InRequestUrl; \
	OnUrlRequestEvent.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_677_DELEGATE \
struct CefView_eventOnQueryRequestEvent_Parms \
{ \
	int64 InBrowserId; \
	FCefFrameId InFrameId; \
	UCefViewQuery* InQuery; \
}; \
static inline void FOnQueryRequestEvent_DelegateWrapper(const FMulticastScriptDelegate& OnQueryRequestEvent, int64 const& InBrowserId, FCefFrameId const& InFrameId, UCefViewQuery* InQuery) \
{ \
	CefView_eventOnQueryRequestEvent_Parms Parms; \
	Parms.InBrowserId=InBrowserId; \
	Parms.InFrameId=InFrameId; \
	Parms.InQuery=InQuery; \
	OnQueryRequestEvent.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_696_DELEGATE \
struct CefView_eventOnInvokeMethodEvent_Parms \
{ \
	int64 InBrowserId; \
	FCefFrameId InFrameId; \
	FString InMethod; \
	FString InArguments; \
}; \
static inline void FOnInvokeMethodEvent_DelegateWrapper(const FMulticastScriptDelegate& OnInvokeMethodEvent, int64 const& InBrowserId, FCefFrameId const& InFrameId, const FString& InMethod, const FString& InArguments) \
{ \
	CefView_eventOnInvokeMethodEvent_Parms Parms; \
	Parms.InBrowserId=InBrowserId; \
	Parms.InFrameId=InFrameId; \
	Parms.InMethod=InMethod; \
	Parms.InArguments=InArguments; \
	OnInvokeMethodEvent.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_716_DELEGATE \
struct CefView_eventOnReportJavascriptResultEvent_Parms \
{ \
	int64 InBrowserId; \
	FCefFrameId InFrameId; \
	FString InContext; \
	FString InResult; \
}; \
static inline void FOnReportJavascriptResultEvent_DelegateWrapper(const FMulticastScriptDelegate& OnReportJavascriptResultEvent, int64 const& InBrowserId, FCefFrameId const& InFrameId, const FString& InContext, const FString& InResult) \
{ \
	CefView_eventOnReportJavascriptResultEvent_Parms Parms; \
	Parms.InBrowserId=InBrowserId; \
	Parms.InFrameId=InFrameId; \
	Parms.InContext=InContext; \
	Parms.InResult=InResult; \
	OnReportJavascriptResultEvent.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_727_DELEGATE \
static inline void FOnNativeBrowserCreatedEvent_DelegateWrapper(const FMulticastScriptDelegate& OnNativeBrowserCreatedEvent) \
{ \
	OnNativeBrowserCreatedEvent.ProcessMulticastDelegate<UObject>(NULL); \
}


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_745_DELEGATE \
struct CefView_eventOnCreateNewBrowserEvent_Parms \
{ \
	FCefFrameId InSourceFrameId; \
	FString InUrl; \
	FString InName; \
	ECefWindowOpenDisposition InTargetDisposition; \
	FVector4 InRect; \
}; \
static inline void FOnCreateNewBrowserEvent_DelegateWrapper(const FMulticastScriptDelegate& OnCreateNewBrowserEvent, FCefFrameId const& InSourceFrameId, const FString& InUrl, const FString& InName, ECefWindowOpenDisposition const& InTargetDisposition, FVector4 const& InRect) \
{ \
	CefView_eventOnCreateNewBrowserEvent_Parms Parms; \
	Parms.InSourceFrameId=InSourceFrameId; \
	Parms.InUrl=InUrl; \
	Parms.InName=InName; \
	Parms.InTargetDisposition=InTargetDisposition; \
	Parms.InRect=InRect; \
	OnCreateNewBrowserEvent.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_SPARSE_DATA
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_RPC_WRAPPERS \
 \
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


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_RPC_WRAPPERS_NO_PURE_DECLS \
 \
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


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_ACCESSORS
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUCefView(); \
	friend struct Z_Construct_UClass_UCefView_Statics; \
public: \
	DECLARE_CLASS(UCefView, UWidget, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/UCefView"), NO_API) \
	DECLARE_SERIALIZER(UCefView)


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_INCLASS \
private: \
	static void StaticRegisterNativesUCefView(); \
	friend struct Z_Construct_UClass_UCefView_Statics; \
public: \
	DECLARE_CLASS(UCefView, UWidget, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/UCefView"), NO_API) \
	DECLARE_SERIALIZER(UCefView)


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UCefView(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UCefView) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UCefView); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UCefView); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UCefView(UCefView&&); \
	NO_API UCefView(const UCefView&); \
public:


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UCefView(UCefView&&); \
	NO_API UCefView(const UCefView&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UCefView); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UCefView); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UCefView)


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_40_PROLOG
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_SPARSE_DATA \
	FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_RPC_WRAPPERS \
	FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_ACCESSORS \
	FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_INCLASS \
	FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_SPARSE_DATA \
	FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_ACCESSORS \
	FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_INCLASS_NO_PURE_DECLS \
	FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> UCEFVIEW_API UClass* StaticClass<class UCefView>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_1_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
