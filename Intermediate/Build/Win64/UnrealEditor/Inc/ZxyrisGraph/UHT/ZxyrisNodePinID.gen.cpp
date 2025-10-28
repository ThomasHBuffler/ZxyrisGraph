// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "ZxyrisGraph/Graph/ZxyrisNodePinID.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeZxyrisNodePinID() {}
// Cross Module References
	UPackage* Z_Construct_UPackage__Script_ZxyrisGraph();
	ZXYRISGRAPH_API UClass* Z_Construct_UClass_UZxyrisGraphNode_NoRegister();
	ZXYRISGRAPH_API UScriptStruct* Z_Construct_UScriptStruct_FZxyrisPinID();
// End Cross Module References
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_ZxyrisPinID;
class UScriptStruct* FZxyrisPinID::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_ZxyrisPinID.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_ZxyrisPinID.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FZxyrisPinID, (UObject*)Z_Construct_UPackage__Script_ZxyrisGraph(), TEXT("ZxyrisPinID"));
	}
	return Z_Registration_Info_UScriptStruct_ZxyrisPinID.OuterSingleton;
}
template<> ZXYRISGRAPH_API UScriptStruct* StaticStruct<FZxyrisPinID>()
{
	return FZxyrisPinID::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FZxyrisPinID_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OwningNode_MetaData[];
#endif
		static const UECodeGen_Private::FWeakObjectPropertyParams NewProp_OwningNode;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PinName_MetaData[];
#endif
		static const UECodeGen_Private::FNamePropertyParams NewProp_PinName;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FZxyrisPinID_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// ID small struct that can be stored as copies, that act as references,and contain the data for resolving the pin\n" },
#endif
		{ "ModuleRelativePath", "Graph/ZxyrisNodePinID.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "ID small struct that can be stored as copies, that act as references,and contain the data for resolving the pin" },
#endif
	};
#endif
	void* Z_Construct_UScriptStruct_FZxyrisPinID_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FZxyrisPinID>();
	}
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FZxyrisPinID_Statics::NewProp_OwningNode_MetaData[] = {
		{ "Category", "ZxyrisPinID" },
		{ "ModuleRelativePath", "Graph/ZxyrisNodePinID.h" },
	};
#endif
	const UECodeGen_Private::FWeakObjectPropertyParams Z_Construct_UScriptStruct_FZxyrisPinID_Statics::NewProp_OwningNode = { "OwningNode", nullptr, (EPropertyFlags)0x00140000000a000d, UECodeGen_Private::EPropertyGenFlags::WeakObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FZxyrisPinID, OwningNode), Z_Construct_UClass_UZxyrisGraphNode_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FZxyrisPinID_Statics::NewProp_OwningNode_MetaData), Z_Construct_UScriptStruct_FZxyrisPinID_Statics::NewProp_OwningNode_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FZxyrisPinID_Statics::NewProp_PinName_MetaData[] = {
		{ "Category", "ZxyrisPinID" },
		{ "ModuleRelativePath", "Graph/ZxyrisNodePinID.h" },
	};
#endif
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FZxyrisPinID_Statics::NewProp_PinName = { "PinName", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FZxyrisPinID, PinName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FZxyrisPinID_Statics::NewProp_PinName_MetaData), Z_Construct_UScriptStruct_FZxyrisPinID_Statics::NewProp_PinName_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FZxyrisPinID_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FZxyrisPinID_Statics::NewProp_OwningNode,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FZxyrisPinID_Statics::NewProp_PinName,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FZxyrisPinID_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_ZxyrisGraph,
		nullptr,
		&NewStructOps,
		"ZxyrisPinID",
		Z_Construct_UScriptStruct_FZxyrisPinID_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FZxyrisPinID_Statics::PropPointers),
		sizeof(FZxyrisPinID),
		alignof(FZxyrisPinID),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000005),
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FZxyrisPinID_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FZxyrisPinID_Statics::Struct_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FZxyrisPinID_Statics::PropPointers) < 2048);
	UScriptStruct* Z_Construct_UScriptStruct_FZxyrisPinID()
	{
		if (!Z_Registration_Info_UScriptStruct_ZxyrisPinID.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_ZxyrisPinID.InnerSingleton, Z_Construct_UScriptStruct_FZxyrisPinID_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_ZxyrisPinID.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePinID_h_Statics
	{
		static const FStructRegisterCompiledInInfo ScriptStructInfo[];
	};
	const FStructRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePinID_h_Statics::ScriptStructInfo[] = {
		{ FZxyrisPinID::StaticStruct, Z_Construct_UScriptStruct_FZxyrisPinID_Statics::NewStructOps, TEXT("ZxyrisPinID"), &Z_Registration_Info_UScriptStruct_ZxyrisPinID, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FZxyrisPinID), 3960594514U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePinID_h_343577239(TEXT("/Script/ZxyrisGraph"),
		nullptr, 0,
		Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePinID_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePinID_h_Statics::ScriptStructInfo),
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
