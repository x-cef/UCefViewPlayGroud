// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "CefViewTypes.h"

#ifdef UCEFVIEW_CefViewTypes_generated_h
#error "CefViewTypes.generated.h already included, missing '#pragma once' in CefViewTypes.h"
#endif
#define UCEFVIEW_CefViewTypes_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FCefFrameId *******************************************************
struct Z_Construct_UScriptStruct_FCefFrameId_Statics;
UCEFVIEW_API UScriptStruct* Z_Construct_UScriptStruct_FCefFrameId(ETypeConstructPhase);

#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_8_msvc1444_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_CefViewTypes_h_35_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FCefFrameId_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FCefFrameId(ETypeConstructPhase::Inner); }


struct FCefFrameId;
// ********** End ScriptStruct FCefFrameId *********************************************************

// ********** Begin ScriptStruct FLocalFolderResourceMapping ***************************************
struct Z_Construct_UScriptStruct_FLocalFolderResourceMapping_Statics;
UCEFVIEW_API UScriptStruct* Z_Construct_UScriptStruct_FLocalFolderResourceMapping(ETypeConstructPhase);

#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_8_msvc1444_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_CefViewTypes_h_171_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FLocalFolderResourceMapping_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FLocalFolderResourceMapping(ETypeConstructPhase::Inner); }


struct FLocalFolderResourceMapping;
// ********** End ScriptStruct FLocalFolderResourceMapping *****************************************

// ********** Begin ScriptStruct FArchiveFileResourceMapping ***************************************
struct Z_Construct_UScriptStruct_FArchiveFileResourceMapping_Statics;
UCEFVIEW_API UScriptStruct* Z_Construct_UScriptStruct_FArchiveFileResourceMapping(ETypeConstructPhase);

#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_8_msvc1444_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_CefViewTypes_h_265_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FArchiveFileResourceMapping_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FArchiveFileResourceMapping(ETypeConstructPhase::Inner); }


struct FArchiveFileResourceMapping;
// ********** End ScriptStruct FArchiveFileResourceMapping *****************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_8_msvc1444_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_CefViewTypes_h

// ********** Begin Enum ECefViewFeatureState ******************************************************
#define FOREACH_ENUM_ECEFVIEWFEATURESTATE(op) \
	op(ECefViewFeatureState::Default) \
	op(ECefViewFeatureState::Enabled) \
	op(ECefViewFeatureState::Disabled) 

enum class ECefViewFeatureState : uint8;
template<> struct TIsUEnumClass<ECefViewFeatureState> { enum { Value = true }; };
template<> UE_NODEBUG UCEFVIEW_NON_ATTRIBUTED_API UEnum* StaticEnum<ECefViewFeatureState>();
// ********** End Enum ECefViewFeatureState ********************************************************

// ********** Begin Enum ECefWindowOpenDisposition *************************************************
#define FOREACH_ENUM_ECEFWINDOWOPENDISPOSITION(op) \
	op(ECefWindowOpenDisposition::Unknown) \
	op(ECefWindowOpenDisposition::CurrentTab) \
	op(ECefWindowOpenDisposition::SingletonTab) \
	op(ECefWindowOpenDisposition::NewForeGroundTab) \
	op(ECefWindowOpenDisposition::NewBackgroundTab) \
	op(ECefWindowOpenDisposition::NewPopup) \
	op(ECefWindowOpenDisposition::NewWindow) \
	op(ECefWindowOpenDisposition::SaveToDisk) \
	op(ECefWindowOpenDisposition::OffTheRecord) \
	op(ECefWindowOpenDisposition::IgnoreAction) 

enum class ECefWindowOpenDisposition : uint8;
template<> struct TIsUEnumClass<ECefWindowOpenDisposition> { enum { Value = true }; };
template<> UE_NODEBUG UCEFVIEW_NON_ATTRIBUTED_API UEnum* StaticEnum<ECefWindowOpenDisposition>();
// ********** End Enum ECefWindowOpenDisposition ***************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
