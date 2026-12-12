// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef UCEFVIEW_CefContext_generated_h
#error "CefContext.generated.h already included, missing '#pragma once' in CefContext.h"
#endif
#define UCEFVIEW_CefContext_generated_h

#define FID_HostProject_Plugins_UCefView_Source_UCefView_Public_CefContext_h_37_SPARSE_DATA
#define FID_HostProject_Plugins_UCefView_Source_UCefView_Public_CefContext_h_37_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execClearCrossOriginWhitelistEntry); \
	DECLARE_FUNCTION(execRemoveCrossOriginWhitelistEntry); \
	DECLARE_FUNCTION(execAddCrossOriginWhitelistEntry); \
	DECLARE_FUNCTION(execDeleteAllCookies); \
	DECLARE_FUNCTION(execAddCookie); \
	DECLARE_FUNCTION(execAddArchiveFileResource); \
	DECLARE_FUNCTION(execAddLocalFolderResource); \
	DECLARE_FUNCTION(execbIsCefInitialized);


#define FID_HostProject_Plugins_UCefView_Source_UCefView_Public_CefContext_h_37_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execClearCrossOriginWhitelistEntry); \
	DECLARE_FUNCTION(execRemoveCrossOriginWhitelistEntry); \
	DECLARE_FUNCTION(execAddCrossOriginWhitelistEntry); \
	DECLARE_FUNCTION(execDeleteAllCookies); \
	DECLARE_FUNCTION(execAddCookie); \
	DECLARE_FUNCTION(execAddArchiveFileResource); \
	DECLARE_FUNCTION(execAddLocalFolderResource); \
	DECLARE_FUNCTION(execbIsCefInitialized);


#define FID_HostProject_Plugins_UCefView_Source_UCefView_Public_CefContext_h_37_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUCefContext(); \
	friend struct Z_Construct_UClass_UCefContext_Statics; \
public: \
	DECLARE_CLASS(UCefContext, UEngineSubsystem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/UCefView"), NO_API) \
	DECLARE_SERIALIZER(UCefContext)


#define FID_HostProject_Plugins_UCefView_Source_UCefView_Public_CefContext_h_37_INCLASS \
private: \
	static void StaticRegisterNativesUCefContext(); \
	friend struct Z_Construct_UClass_UCefContext_Statics; \
public: \
	DECLARE_CLASS(UCefContext, UEngineSubsystem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/UCefView"), NO_API) \
	DECLARE_SERIALIZER(UCefContext)


#define FID_HostProject_Plugins_UCefView_Source_UCefView_Public_CefContext_h_37_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UCefContext(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UCefContext) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UCefContext); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UCefContext); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UCefContext(UCefContext&&); \
	NO_API UCefContext(const UCefContext&); \
public:


#define FID_HostProject_Plugins_UCefView_Source_UCefView_Public_CefContext_h_37_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UCefContext() { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UCefContext(UCefContext&&); \
	NO_API UCefContext(const UCefContext&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UCefContext); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UCefContext); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UCefContext)


#define FID_HostProject_Plugins_UCefView_Source_UCefView_Public_CefContext_h_34_PROLOG
#define FID_HostProject_Plugins_UCefView_Source_UCefView_Public_CefContext_h_37_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_UCefView_Source_UCefView_Public_CefContext_h_37_SPARSE_DATA \
	FID_HostProject_Plugins_UCefView_Source_UCefView_Public_CefContext_h_37_RPC_WRAPPERS \
	FID_HostProject_Plugins_UCefView_Source_UCefView_Public_CefContext_h_37_INCLASS \
	FID_HostProject_Plugins_UCefView_Source_UCefView_Public_CefContext_h_37_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_HostProject_Plugins_UCefView_Source_UCefView_Public_CefContext_h_37_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_UCefView_Source_UCefView_Public_CefContext_h_37_SPARSE_DATA \
	FID_HostProject_Plugins_UCefView_Source_UCefView_Public_CefContext_h_37_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_UCefView_Source_UCefView_Public_CefContext_h_37_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_UCefView_Source_UCefView_Public_CefContext_h_37_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> UCEFVIEW_API UClass* StaticClass<class UCefContext>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_HostProject_Plugins_UCefView_Source_UCefView_Public_CefContext_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
