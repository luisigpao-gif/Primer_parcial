// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesLAB01USFX/ANaveAliada.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeANaveAliada() {}
// Cross Module References
	NAVESLAB01USFX_API UClass* Z_Construct_UClass_ANaveAliada_NoRegister();
	NAVESLAB01USFX_API UClass* Z_Construct_UClass_ANaveAliada();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_NavesLAB01USFX();
	ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
// End Cross Module References
	void ANaveAliada::StaticRegisterNativesANaveAliada()
	{
	}
	UClass* Z_Construct_UClass_ANaveAliada_NoRegister()
	{
		return ANaveAliada::StaticClass();
	}
	struct Z_Construct_UClass_ANaveAliada_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_MallaNaveAliada_MetaData[];
#endif
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_MallaNaveAliada;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ANaveAliada_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesLAB01USFX,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANaveAliada_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "ANaveAliada.h" },
		{ "ModuleRelativePath", "ANaveAliada.h" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANaveAliada_Statics::NewProp_MallaNaveAliada_MetaData[] = {
		{ "Category", "Malla" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "ANaveAliada.h" },
	};
#endif
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ANaveAliada_Statics::NewProp_MallaNaveAliada = { "MallaNaveAliada", nullptr, (EPropertyFlags)0x00200800000a0009, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(ANaveAliada, MallaNaveAliada), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_ANaveAliada_Statics::NewProp_MallaNaveAliada_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ANaveAliada_Statics::NewProp_MallaNaveAliada_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ANaveAliada_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ANaveAliada_Statics::NewProp_MallaNaveAliada,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_ANaveAliada_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANaveAliada>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_ANaveAliada_Statics::ClassParams = {
		&ANaveAliada::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_ANaveAliada_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_ANaveAliada_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_ANaveAliada_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ANaveAliada_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ANaveAliada()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_ANaveAliada_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(ANaveAliada, 2109801270);
	template<> NAVESLAB01USFX_API UClass* StaticClass<ANaveAliada>()
	{
		return ANaveAliada::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_ANaveAliada(Z_Construct_UClass_ANaveAliada, &ANaveAliada::StaticClass, TEXT("/Script/NavesLAB01USFX"), TEXT("ANaveAliada"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(ANaveAliada);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
