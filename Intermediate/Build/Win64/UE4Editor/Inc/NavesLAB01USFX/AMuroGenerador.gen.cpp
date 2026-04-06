// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesLAB01USFX/AMuroGenerador.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAMuroGenerador() {}
// Cross Module References
	NAVESLAB01USFX_API UClass* Z_Construct_UClass_AMuroGenerador_NoRegister();
	NAVESLAB01USFX_API UClass* Z_Construct_UClass_AMuroGenerador();
	NAVESLAB01USFX_API UClass* Z_Construct_UClass_AMuro();
	UPackage* Z_Construct_UPackage__Script_NavesLAB01USFX();
	NAVESLAB01USFX_API UClass* Z_Construct_UClass_AMuro_NoRegister();
// End Cross Module References
	void AMuroGenerador::StaticRegisterNativesAMuroGenerador()
	{
	}
	UClass* Z_Construct_UClass_AMuroGenerador_NoRegister()
	{
		return AMuroGenerador::StaticClass();
	}
	struct Z_Construct_UClass_AMuroGenerador_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_LimiteGeneracion_MetaData[];
#endif
		static const UE4CodeGen_Private::FIntPropertyParams NewProp_LimiteGeneracion;
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_MurosClonados_Inner;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_MurosClonados_MetaData[];
#endif
		static const UE4CodeGen_Private::FArrayPropertyParams NewProp_MurosClonados;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AMuroGenerador_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AMuro,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesLAB01USFX,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMuroGenerador_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "AMuroGenerador.h" },
		{ "ModuleRelativePath", "AMuroGenerador.h" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMuroGenerador_Statics::NewProp_LimiteGeneracion_MetaData[] = {
		{ "Category", "Generacion" },
		{ "Comment", "// ?NUEVO! Podr?s modificar este n?mero desde Unreal Engine\n" },
		{ "ModuleRelativePath", "AMuroGenerador.h" },
		{ "ToolTip", "?NUEVO! Podr?s modificar este n?mero desde Unreal Engine" },
	};
#endif
	const UE4CodeGen_Private::FIntPropertyParams Z_Construct_UClass_AMuroGenerador_Statics::NewProp_LimiteGeneracion = { "LimiteGeneracion", nullptr, (EPropertyFlags)0x0040000000000001, UE4CodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AMuroGenerador, LimiteGeneracion), METADATA_PARAMS(Z_Construct_UClass_AMuroGenerador_Statics::NewProp_LimiteGeneracion_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AMuroGenerador_Statics::NewProp_LimiteGeneracion_MetaData)) };
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AMuroGenerador_Statics::NewProp_MurosClonados_Inner = { "MurosClonados", nullptr, (EPropertyFlags)0x0000000000000000, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, 0, Z_Construct_UClass_AMuro_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMuroGenerador_Statics::NewProp_MurosClonados_MetaData[] = {
		{ "Comment", "// ?NUEVO! Una lista para recordar a TODOS los clones que vayamos creando\n" },
		{ "ModuleRelativePath", "AMuroGenerador.h" },
		{ "ToolTip", "?NUEVO! Una lista para recordar a TODOS los clones que vayamos creando" },
	};
#endif
	const UE4CodeGen_Private::FArrayPropertyParams Z_Construct_UClass_AMuroGenerador_Statics::NewProp_MurosClonados = { "MurosClonados", nullptr, (EPropertyFlags)0x0040000000000000, UE4CodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AMuroGenerador, MurosClonados), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_AMuroGenerador_Statics::NewProp_MurosClonados_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AMuroGenerador_Statics::NewProp_MurosClonados_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AMuroGenerador_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMuroGenerador_Statics::NewProp_LimiteGeneracion,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMuroGenerador_Statics::NewProp_MurosClonados_Inner,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMuroGenerador_Statics::NewProp_MurosClonados,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AMuroGenerador_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AMuroGenerador>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AMuroGenerador_Statics::ClassParams = {
		&AMuroGenerador::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_AMuroGenerador_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_AMuroGenerador_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AMuroGenerador_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AMuroGenerador_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AMuroGenerador()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AMuroGenerador_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AMuroGenerador, 430475112);
	template<> NAVESLAB01USFX_API UClass* StaticClass<AMuroGenerador>()
	{
		return AMuroGenerador::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AMuroGenerador(Z_Construct_UClass_AMuroGenerador, &AMuroGenerador::StaticClass, TEXT("/Script/NavesLAB01USFX"), TEXT("AMuroGenerador"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AMuroGenerador);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
