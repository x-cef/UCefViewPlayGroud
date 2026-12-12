// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "CefBrowserFeatures.h"

#ifdef UCEFVIEW_CefBrowserFeatures_generated_h
#error "CefBrowserFeatures.generated.h already included, missing '#pragma once' in CefBrowserFeatures.h"
#endif
#define UCEFVIEW_CefBrowserFeatures_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FCefNavigationPolicy **********************************************
struct Z_Construct_UScriptStruct_FCefNavigationPolicy_Statics;
UCEFVIEW_API UScriptStruct* Z_Construct_UScriptStruct_FCefNavigationPolicy(ETypeConstructPhase);

#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_8_msvc1444_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_CefBrowserFeatures_h_20_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FCefNavigationPolicy_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FCefNavigationPolicy(ETypeConstructPhase::Inner); }


struct FCefNavigationPolicy;
// ********** End ScriptStruct FCefNavigationPolicy ************************************************

// ********** Begin ScriptStruct FCefFindSelectionRect *********************************************
struct Z_Construct_UScriptStruct_FCefFindSelectionRect_Statics;
UCEFVIEW_API UScriptStruct* Z_Construct_UScriptStruct_FCefFindSelectionRect(ETypeConstructPhase);

#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_8_msvc1444_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_CefBrowserFeatures_h_48_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FCefFindSelectionRect_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FCefFindSelectionRect(ETypeConstructPhase::Inner); }


struct FCefFindSelectionRect;
// ********** End ScriptStruct FCefFindSelectionRect ***********************************************

// ********** Begin ScriptStruct FCefFindResult ****************************************************
struct Z_Construct_UScriptStruct_FCefFindResult_Statics;
UCEFVIEW_API UScriptStruct* Z_Construct_UScriptStruct_FCefFindResult(ETypeConstructPhase);

#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_8_msvc1444_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_CefBrowserFeatures_h_64_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FCefFindResult_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FCefFindResult(ETypeConstructPhase::Inner); }


struct FCefFindResult;
// ********** End ScriptStruct FCefFindResult ******************************************************

// ********** Begin ScriptStruct FCefFault *********************************************************
struct Z_Construct_UScriptStruct_FCefFault_Statics;
UCEFVIEW_API UScriptStruct* Z_Construct_UScriptStruct_FCefFault(ETypeConstructPhase);

#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_8_msvc1444_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_CefBrowserFeatures_h_117_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FCefFault_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FCefFault(ETypeConstructPhase::Inner); }


struct FCefFault;
// ********** End ScriptStruct FCefFault ***********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_8_msvc1444_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_CefBrowserFeatures_h

// ********** Begin Enum ECefFaultSource ***********************************************************
#define FOREACH_ENUM_ECEFFAULTSOURCE(op) \
	op(ECefFaultSource::Host) \
	op(ECefFaultSource::Renderer) \
	op(ECefFaultSource::Transport) \
	op(ECefFaultSource::SDK) 

enum class ECefFaultSource : uint8;
template<> struct TIsUEnumClass<ECefFaultSource> { enum { Value = true }; };
template<> UE_NODEBUG UCEFVIEW_NON_ATTRIBUTED_API UEnum* StaticEnum<ECefFaultSource>();
// ********** End Enum ECefFaultSource *************************************************************

// ********** Begin Enum ECefFaultScope ************************************************************
#define FOREACH_ENUM_ECEFFAULTSCOPE(op) \
	op(ECefFaultScope::Browser) \
	op(ECefFaultScope::Runtime) 

enum class ECefFaultScope : uint8;
template<> struct TIsUEnumClass<ECefFaultScope> { enum { Value = true }; };
template<> UE_NODEBUG UCEFVIEW_NON_ATTRIBUTED_API UEnum* StaticEnum<ECefFaultScope>();
// ********** End Enum ECefFaultScope **************************************************************

// ********** Begin Enum ECefFaultCode *************************************************************
#define FOREACH_ENUM_ECEFFAULTCODE(op) \
	op(ECefFaultCode::Unknown) \
	op(ECefFaultCode::ProcessExited) \
	op(ECefFaultCode::ConnectionLost) \
	op(ECefFaultCode::WorkerException) 

enum class ECefFaultCode : uint8;
template<> struct TIsUEnumClass<ECefFaultCode> { enum { Value = true }; };
template<> UE_NODEBUG UCEFVIEW_NON_ATTRIBUTED_API UEnum* StaticEnum<ECefFaultCode>();
// ********** End Enum ECefFaultCode ***************************************************************

// ********** Begin Enum ECefFaultRecovery *********************************************************
#define FOREACH_ENUM_ECEFFAULTRECOVERY(op) \
	op(ECefFaultRecovery::Inspect) \
	op(ECefFaultRecovery::Reload) \
	op(ECefFaultRecovery::RecreateBrowser) \
	op(ECefFaultRecovery::RestartRuntime) 

enum class ECefFaultRecovery : uint8;
template<> struct TIsUEnumClass<ECefFaultRecovery> { enum { Value = true }; };
template<> UE_NODEBUG UCEFVIEW_NON_ATTRIBUTED_API UEnum* StaticEnum<ECefFaultRecovery>();
// ********** End Enum ECefFaultRecovery ***********************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
