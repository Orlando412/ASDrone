// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "ASDrone/droneHUD.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodedroneHUD() {}
// Cross Module References
	ASDRONE_API UClass* Z_Construct_UClass_AdroneHUD_NoRegister();
	ASDRONE_API UClass* Z_Construct_UClass_AdroneHUD();
	ENGINE_API UClass* Z_Construct_UClass_AHUD();
	UPackage* Z_Construct_UPackage__Script_ASDrone();
// End Cross Module References
	void AdroneHUD::StaticRegisterNativesAdroneHUD()
	{
	}
	UClass* Z_Construct_UClass_AdroneHUD_NoRegister()
	{
		return AdroneHUD::StaticClass();
	}
	struct Z_Construct_UClass_AdroneHUD_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AdroneHUD_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AHUD,
		(UObject* (*)())Z_Construct_UPackage__Script_ASDrone,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AdroneHUD_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "HideCategories", "Rendering Actor Input Replication" },
		{ "IncludePath", "droneHUD.h" },
		{ "ModuleRelativePath", "droneHUD.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AdroneHUD_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AdroneHUD>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AdroneHUD_Statics::ClassParams = {
		&AdroneHUD::StaticClass,
		"Game",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x009002ACu,
		METADATA_PARAMS(Z_Construct_UClass_AdroneHUD_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AdroneHUD_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AdroneHUD()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AdroneHUD_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AdroneHUD, 1655397797);
	template<> ASDRONE_API UClass* StaticClass<AdroneHUD>()
	{
		return AdroneHUD::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AdroneHUD(Z_Construct_UClass_AdroneHUD, &AdroneHUD::StaticClass, TEXT("/Script/ASDrone"), TEXT("AdroneHUD"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AdroneHUD);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
