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
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UCefViewEvent;
class UCefViewQuery;
enum class ECefWindowOpenDisposition : uint8;
struct FCefFault;
struct FCefFindResult;
struct FCefFrameId;
struct FCefNavigationPolicy;

// ********** Begin Class UCefView *****************************************************************
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_8_msvc1444_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_RPC_WRAPPERS_NO_PURE_DECLS \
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
UCEFVIEW_API UClass* Z_Construct_UClass_UCefView(ETypeConstructPhase);

#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_8_msvc1444_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UCefView_Statics; \
	friend UCEFVIEW_API UClass* ::Z_Construct_UClass_UCefView(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UCefView, UWidget, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/UCefView"), Z_Construct_UClass_UCefView) \
	DECLARE_SERIALIZER(UCefView)


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_8_msvc1444_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UCefView(UCefView&&) = delete; \
	UCefView(const UCefView&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UCefView); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UCefView); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UCefView)


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_8_msvc1444_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_40_PROLOG
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_8_msvc1444_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_8_msvc1444_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_8_msvc1444_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_INCLASS_NO_PURE_DECLS \
	FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_8_msvc1444_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h_43_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UCefView;

// ********** End Class UCefView *******************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_8_msvc1444_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_UMG_CefView_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
