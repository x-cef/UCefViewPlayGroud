// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "CefViewTypes.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef UCEFVIEW_CefViewTypes_generated_h
#error "CefViewTypes.generated.h already included, missing '#pragma once' in CefViewTypes.h"
#endif
#define UCEFVIEW_CefViewTypes_generated_h

#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_CefViewTypes_h_35_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FCefFrameId_Statics; \
	static class UScriptStruct* StaticStruct();


template<> UCEFVIEW_API UScriptStruct* StaticStruct<struct FCefFrameId>();

#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_CefViewTypes_h_171_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLocalFolderResourceMapping_Statics; \
	static class UScriptStruct* StaticStruct();


template<> UCEFVIEW_API UScriptStruct* StaticStruct<struct FLocalFolderResourceMapping>();

#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_CefViewTypes_h_265_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FArchiveFileResourceMapping_Statics; \
	static class UScriptStruct* StaticStruct();


template<> UCEFVIEW_API UScriptStruct* StaticStruct<struct FArchiveFileResourceMapping>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_4_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_CefViewTypes_h


#define FOREACH_ENUM_ECEFVIEWFEATURESTATE(op) \
	op(ECefViewFeatureState::Default) \
	op(ECefViewFeatureState::Enabled) \
	op(ECefViewFeatureState::Disabled) 

enum class ECefViewFeatureState : uint8;
template<> struct TIsUEnumClass<ECefViewFeatureState> { enum { Value = true }; };
template<> UCEFVIEW_API UEnum* StaticEnum<ECefViewFeatureState>();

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
template<> UCEFVIEW_API UEnum* StaticEnum<ECefWindowOpenDisposition>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
