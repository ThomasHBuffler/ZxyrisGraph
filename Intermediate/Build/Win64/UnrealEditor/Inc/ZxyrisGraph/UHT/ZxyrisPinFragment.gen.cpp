// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "ZxyrisGraph/Graph/ZxyrisPinFragment.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeZxyrisPinFragment() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	UPackage* Z_Construct_UPackage__Script_ZxyrisGraph();
	ZXYRISGRAPH_API UClass* Z_Construct_UClass_UZxyrisNodeContextualFragment();
	ZXYRISGRAPH_API UClass* Z_Construct_UClass_UZxyrisNodeContextualFragment_NoRegister();
// End Cross Module References
	void UZxyrisNodeContextualFragment::StaticRegisterNativesUZxyrisNodeContextualFragment()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UZxyrisNodeContextualFragment);
	UClass* Z_Construct_UClass_UZxyrisNodeContextualFragment_NoRegister()
	{
		return UZxyrisNodeContextualFragment::StaticClass();
	}
	struct Z_Construct_UClass_UZxyrisNodeContextualFragment_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UZxyrisNodeContextualFragment_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_ZxyrisGraph,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisNodeContextualFragment_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UZxyrisNodeContextualFragment_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// A contextually important definable piece of data for a node, Should be used by a connection evaluation function.\n" },
#endif
		{ "IncludePath", "Graph/ZxyrisPinFragment.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Graph/ZxyrisPinFragment.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "A contextually important definable piece of data for a node, Should be used by a connection evaluation function." },
#endif
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UZxyrisNodeContextualFragment_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UZxyrisNodeContextualFragment>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UZxyrisNodeContextualFragment_Statics::ClassParams = {
		&UZxyrisNodeContextualFragment::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x001000A1u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisNodeContextualFragment_Statics::Class_MetaDataParams), Z_Construct_UClass_UZxyrisNodeContextualFragment_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_UZxyrisNodeContextualFragment()
	{
		if (!Z_Registration_Info_UClass_UZxyrisNodeContextualFragment.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UZxyrisNodeContextualFragment.OuterSingleton, Z_Construct_UClass_UZxyrisNodeContextualFragment_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UZxyrisNodeContextualFragment.OuterSingleton;
	}
	template<> ZXYRISGRAPH_API UClass* StaticClass<UZxyrisNodeContextualFragment>()
	{
		return UZxyrisNodeContextualFragment::StaticClass();
	}
	UZxyrisNodeContextualFragment::UZxyrisNodeContextualFragment(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UZxyrisNodeContextualFragment);
	UZxyrisNodeContextualFragment::~UZxyrisNodeContextualFragment() {}
	struct Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisPinFragment_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisPinFragment_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UZxyrisNodeContextualFragment, UZxyrisNodeContextualFragment::StaticClass, TEXT("UZxyrisNodeContextualFragment"), &Z_Registration_Info_UClass_UZxyrisNodeContextualFragment, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UZxyrisNodeContextualFragment), 4203805664U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisPinFragment_h_3840421500(TEXT("/Script/ZxyrisGraph"),
		Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisPinFragment_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisPinFragment_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
