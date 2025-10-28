// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "ZxyrisGraph/Public/ZxyrisGraphSettings.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeZxyrisGraphSettings() {}
// Cross Module References
	BLUTILITY_API UClass* Z_Construct_UClass_UEditorUtilityToolMenuEntry_NoRegister();
	DEVELOPERSETTINGS_API UClass* Z_Construct_UClass_UDeveloperSettings();
	UPackage* Z_Construct_UPackage__Script_ZxyrisGraph();
	ZXYRISGRAPH_API UClass* Z_Construct_UClass_UZxyrisGraphSettings();
	ZXYRISGRAPH_API UClass* Z_Construct_UClass_UZxyrisGraphSettings_NoRegister();
// End Cross Module References
	void UZxyrisGraphSettings::StaticRegisterNativesUZxyrisGraphSettings()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UZxyrisGraphSettings);
	UClass* Z_Construct_UClass_UZxyrisGraphSettings_NoRegister()
	{
		return UZxyrisGraphSettings::StaticClass();
	}
	struct Z_Construct_UClass_UZxyrisGraphSettings_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UECodeGen_Private::FSoftClassPropertyParams NewProp_StartupToolMenuEntries_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_StartupToolMenuEntries_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_StartupToolMenuEntries;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UZxyrisGraphSettings_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UDeveloperSettings,
		(UObject* (*)())Z_Construct_UPackage__Script_ZxyrisGraph,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisGraphSettings_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UZxyrisGraphSettings_Statics::Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * Settings for Zxyris plugin (appears in Project Settings)\n */" },
#endif
		{ "DisplayName", "Zxyris" },
		{ "IncludePath", "ZxyrisGraphSettings.h" },
		{ "ModuleRelativePath", "Public/ZxyrisGraphSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Settings for Zxyris plugin (appears in Project Settings)" },
#endif
	};
#endif
	const UECodeGen_Private::FSoftClassPropertyParams Z_Construct_UClass_UZxyrisGraphSettings_Statics::NewProp_StartupToolMenuEntries_Inner = { "StartupToolMenuEntries", nullptr, (EPropertyFlags)0x0004000000004000, UECodeGen_Private::EPropertyGenFlags::SoftClass, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UEditorUtilityToolMenuEntry_NoRegister, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UZxyrisGraphSettings_Statics::NewProp_StartupToolMenuEntries_MetaData[] = {
		{ "Category", "Toolbar Extensions" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Editor Utility Tool Menu Entries to auto-register at startup */" },
#endif
		{ "ModuleRelativePath", "Public/ZxyrisGraphSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Editor Utility Tool Menu Entries to auto-register at startup" },
#endif
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UZxyrisGraphSettings_Statics::NewProp_StartupToolMenuEntries = { "StartupToolMenuEntries", nullptr, (EPropertyFlags)0x0014000000004001, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UZxyrisGraphSettings, StartupToolMenuEntries), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisGraphSettings_Statics::NewProp_StartupToolMenuEntries_MetaData), Z_Construct_UClass_UZxyrisGraphSettings_Statics::NewProp_StartupToolMenuEntries_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UZxyrisGraphSettings_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UZxyrisGraphSettings_Statics::NewProp_StartupToolMenuEntries_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UZxyrisGraphSettings_Statics::NewProp_StartupToolMenuEntries,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UZxyrisGraphSettings_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UZxyrisGraphSettings>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UZxyrisGraphSettings_Statics::ClassParams = {
		&UZxyrisGraphSettings::StaticClass,
		"Editor",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UZxyrisGraphSettings_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisGraphSettings_Statics::PropPointers),
		0,
		0x000000A6u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisGraphSettings_Statics::Class_MetaDataParams), Z_Construct_UClass_UZxyrisGraphSettings_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisGraphSettings_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UZxyrisGraphSettings()
	{
		if (!Z_Registration_Info_UClass_UZxyrisGraphSettings.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UZxyrisGraphSettings.OuterSingleton, Z_Construct_UClass_UZxyrisGraphSettings_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UZxyrisGraphSettings.OuterSingleton;
	}
	template<> ZXYRISGRAPH_API UClass* StaticClass<UZxyrisGraphSettings>()
	{
		return UZxyrisGraphSettings::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UZxyrisGraphSettings);
	UZxyrisGraphSettings::~UZxyrisGraphSettings() {}
	struct Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Public_ZxyrisGraphSettings_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Public_ZxyrisGraphSettings_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UZxyrisGraphSettings, UZxyrisGraphSettings::StaticClass, TEXT("UZxyrisGraphSettings"), &Z_Registration_Info_UClass_UZxyrisGraphSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UZxyrisGraphSettings), 3622620974U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Public_ZxyrisGraphSettings_h_891459506(TEXT("/Script/ZxyrisGraph"),
		Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Public_ZxyrisGraphSettings_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Public_ZxyrisGraphSettings_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
