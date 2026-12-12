// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "CefSettings.h"

#ifdef UCEFVIEW_CefSettings_generated_h
#error "CefSettings.generated.h already included, missing '#pragma once' in CefSettings.h"
#endif
#define UCEFVIEW_CefSettings_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class UCefSettings *************************************************************
struct Z_Construct_UClass_UCefSettings_Statics;
UCEFVIEW_API UClass* Z_Construct_UClass_UCefSettings(ETypeConstructPhase);

#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_8_msvc1444_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_CefSettings_h_92_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UCefSettings_Statics; \
	friend UCEFVIEW_API UClass* ::Z_Construct_UClass_UCefSettings(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UCefSettings, UObject, COMPILED_IN_FLAGS(0 | CLASS_DefaultConfig | CLASS_Config), CASTCLASS_None, TEXT("/Script/UCefView"), Z_Construct_UClass_UCefSettings) \
	DECLARE_SERIALIZER(UCefSettings)


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_8_msvc1444_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_CefSettings_h_92_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UCefSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UCefSettings(UCefSettings&&) = delete; \
	UCefSettings(const UCefSettings&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UCefSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UCefSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UCefSettings) \
	NO_API virtual ~UCefSettings();


#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_8_msvc1444_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_CefSettings_h_89_PROLOG
#define FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_8_msvc1444_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_CefSettings_h_92_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_8_msvc1444_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_CefSettings_h_92_INCLASS_NO_PURE_DECLS \
	FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_8_msvc1444_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_CefSettings_h_92_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UCefSettings;

// ********** End Class UCefSettings ***************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Code_GitHub_CefView_UCefView_UCefView__package_Trial_run_fbfb7cbae18842f9890a6a4bd4165446_UE_5_8_msvc1444_BuildPlugin_HostProject_Plugins_UCefView_Source_UCefView_Public_CefSettings_h

// ********** Begin Enum ECefLogLevel **************************************************************
#define FOREACH_ENUM_ECEFLOGLEVEL(op) \
	op(ECefLogLevel::Default) \
	op(ECefLogLevel::Verbose) \
	op(ECefLogLevel::Debug) \
	op(ECefLogLevel::Info) \
	op(ECefLogLevel::Warning) \
	op(ECefLogLevel::Error) \
	op(ECefLogLevel::Fatal) \
	op(ECefLogLevel::Disable) 

enum class ECefLogLevel : uint8;
template<> struct TIsUEnumClass<ECefLogLevel> { enum { Value = true }; };
template<> UE_NODEBUG UCEFVIEW_NON_ATTRIBUTED_API UEnum* StaticEnum<ECefLogLevel>();
// ********** End Enum ECefLogLevel ****************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
