// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef ASDRONE_droneHUD_generated_h
#error "droneHUD.generated.h already included, missing '#pragma once' in droneHUD.h"
#endif
#define ASDRONE_droneHUD_generated_h

#define ASDrone_Source_ASDrone_droneHUD_h_17_SPARSE_DATA
#define ASDrone_Source_ASDrone_droneHUD_h_17_RPC_WRAPPERS
#define ASDrone_Source_ASDrone_droneHUD_h_17_RPC_WRAPPERS_NO_PURE_DECLS
#define ASDrone_Source_ASDrone_droneHUD_h_17_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAdroneHUD(); \
	friend struct Z_Construct_UClass_AdroneHUD_Statics; \
public: \
	DECLARE_CLASS(AdroneHUD, AHUD, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/ASDrone"), NO_API) \
	DECLARE_SERIALIZER(AdroneHUD)


#define ASDrone_Source_ASDrone_droneHUD_h_17_INCLASS \
private: \
	static void StaticRegisterNativesAdroneHUD(); \
	friend struct Z_Construct_UClass_AdroneHUD_Statics; \
public: \
	DECLARE_CLASS(AdroneHUD, AHUD, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/ASDrone"), NO_API) \
	DECLARE_SERIALIZER(AdroneHUD)


#define ASDrone_Source_ASDrone_droneHUD_h_17_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API AdroneHUD(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AdroneHUD) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AdroneHUD); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AdroneHUD); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API AdroneHUD(AdroneHUD&&); \
	NO_API AdroneHUD(const AdroneHUD&); \
public:


#define ASDrone_Source_ASDrone_droneHUD_h_17_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API AdroneHUD(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API AdroneHUD(AdroneHUD&&); \
	NO_API AdroneHUD(const AdroneHUD&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AdroneHUD); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AdroneHUD); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AdroneHUD)


#define ASDrone_Source_ASDrone_droneHUD_h_17_PRIVATE_PROPERTY_OFFSET
#define ASDrone_Source_ASDrone_droneHUD_h_14_PROLOG
#define ASDrone_Source_ASDrone_droneHUD_h_17_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	ASDrone_Source_ASDrone_droneHUD_h_17_PRIVATE_PROPERTY_OFFSET \
	ASDrone_Source_ASDrone_droneHUD_h_17_SPARSE_DATA \
	ASDrone_Source_ASDrone_droneHUD_h_17_RPC_WRAPPERS \
	ASDrone_Source_ASDrone_droneHUD_h_17_INCLASS \
	ASDrone_Source_ASDrone_droneHUD_h_17_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define ASDrone_Source_ASDrone_droneHUD_h_17_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	ASDrone_Source_ASDrone_droneHUD_h_17_PRIVATE_PROPERTY_OFFSET \
	ASDrone_Source_ASDrone_droneHUD_h_17_SPARSE_DATA \
	ASDrone_Source_ASDrone_droneHUD_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	ASDrone_Source_ASDrone_droneHUD_h_17_INCLASS_NO_PURE_DECLS \
	ASDrone_Source_ASDrone_droneHUD_h_17_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> ASDRONE_API UClass* StaticClass<class AdroneHUD>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID ASDrone_Source_ASDrone_droneHUD_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
