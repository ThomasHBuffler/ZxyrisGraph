// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "ZxyrisGraph/Graph/ZxyrisGraphAsset.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeZxyrisGraphAsset() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	UPackage* Z_Construct_UPackage__Script_ZxyrisGraph();
	ZXYRISGRAPH_API UClass* Z_Construct_UClass_UZxyrisGraphAsset();
	ZXYRISGRAPH_API UClass* Z_Construct_UClass_UZxyrisGraphAsset_NoRegister();
	ZXYRISGRAPH_API UClass* Z_Construct_UClass_UZxyrisGraphLiterals();
	ZXYRISGRAPH_API UClass* Z_Construct_UClass_UZxyrisGraphLiterals_NoRegister();
	ZXYRISGRAPH_API UClass* Z_Construct_UClass_UZxyrisGraphNode_NoRegister();
	ZXYRISGRAPH_API UScriptStruct* Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition();
	ZXYRISGRAPH_API UScriptStruct* Z_Construct_UScriptStruct_FZxyrisNodeLiterals();
	ZXYRISGRAPH_API UScriptStruct* Z_Construct_UScriptStruct_FZxyrisNodeLiteralTyped();
	ZXYRISGRAPH_API UScriptStruct* Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse();
// End Cross Module References
	void UZxyrisGraphAsset::StaticRegisterNativesUZxyrisGraphAsset()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UZxyrisGraphAsset);
	UClass* Z_Construct_UClass_UZxyrisGraphAsset_NoRegister()
	{
		return UZxyrisGraphAsset::StaticClass();
	}
	struct Z_Construct_UClass_UZxyrisGraphAsset_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_AllNodes_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_AllNodes_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_AllNodes;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UZxyrisGraphAsset_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_ZxyrisGraph,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisGraphAsset_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UZxyrisGraphAsset_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// A runtime and editor time representation of the graph.\n// You may want to interpret data differently in witch case you can create a unique serialization method \n" },
#endif
		{ "IncludePath", "Graph/ZxyrisGraphAsset.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Graph/ZxyrisGraphAsset.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "A runtime and editor time representation of the graph.\nYou may want to interpret data differently in witch case you can create a unique serialization method" },
#endif
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UZxyrisGraphAsset_Statics::NewProp_AllNodes_Inner = { "AllNodes", nullptr, (EPropertyFlags)0x00040000000a0008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UZxyrisGraphNode_NoRegister, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UZxyrisGraphAsset_Statics::NewProp_AllNodes_MetaData[] = {
		{ "Category", "ZxyrisGraphAsset" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Serialized data, this ensures the pointers are saved, so you can use the data\n" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Graph/ZxyrisGraphAsset.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Serialized data, this ensures the pointers are saved, so you can use the data" },
#endif
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UZxyrisGraphAsset_Statics::NewProp_AllNodes = { "AllNodes", nullptr, (EPropertyFlags)0x001400800002001d, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UZxyrisGraphAsset, AllNodes), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisGraphAsset_Statics::NewProp_AllNodes_MetaData), Z_Construct_UClass_UZxyrisGraphAsset_Statics::NewProp_AllNodes_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UZxyrisGraphAsset_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UZxyrisGraphAsset_Statics::NewProp_AllNodes_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UZxyrisGraphAsset_Statics::NewProp_AllNodes,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UZxyrisGraphAsset_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UZxyrisGraphAsset>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UZxyrisGraphAsset_Statics::ClassParams = {
		&UZxyrisGraphAsset::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UZxyrisGraphAsset_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisGraphAsset_Statics::PropPointers),
		0,
		0x009000A1u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisGraphAsset_Statics::Class_MetaDataParams), Z_Construct_UClass_UZxyrisGraphAsset_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisGraphAsset_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UZxyrisGraphAsset()
	{
		if (!Z_Registration_Info_UClass_UZxyrisGraphAsset.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UZxyrisGraphAsset.OuterSingleton, Z_Construct_UClass_UZxyrisGraphAsset_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UZxyrisGraphAsset.OuterSingleton;
	}
	template<> ZXYRISGRAPH_API UClass* StaticClass<UZxyrisGraphAsset>()
	{
		return UZxyrisGraphAsset::StaticClass();
	}
	UZxyrisGraphAsset::UZxyrisGraphAsset(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UZxyrisGraphAsset);
	UZxyrisGraphAsset::~UZxyrisGraphAsset() {}
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_ZxyrisNodeLiteralDefinition;
class UScriptStruct* FZxyrisNodeLiteralDefinition::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_ZxyrisNodeLiteralDefinition.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_ZxyrisNodeLiteralDefinition.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition, (UObject*)Z_Construct_UPackage__Script_ZxyrisGraph(), TEXT("ZxyrisNodeLiteralDefinition"));
	}
	return Z_Registration_Info_UScriptStruct_ZxyrisNodeLiteralDefinition.OuterSingleton;
}
template<> ZXYRISGRAPH_API UScriptStruct* StaticStruct<FZxyrisNodeLiteralDefinition>()
{
	return FZxyrisNodeLiteralDefinition::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DisplayName_MetaData[];
#endif
		static const UECodeGen_Private::FTextPropertyParams NewProp_DisplayName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Category_MetaData[];
#endif
		static const UECodeGen_Private::FTextPropertyParams NewProp_Category;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Keywords_MetaData[];
#endif
		static const UECodeGen_Private::FTextPropertyParams NewProp_Keywords;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// The menu entry, searchable and categorized\n" },
#endif
		{ "ModuleRelativePath", "Graph/ZxyrisGraphAsset.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "The menu entry, searchable and categorized" },
#endif
	};
#endif
	void* Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FZxyrisNodeLiteralDefinition>();
	}
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics::NewProp_DisplayName_MetaData[] = {
		{ "Category", "ZxyrisNodeLiteralDefinition" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// User-facing display name\n" },
#endif
		{ "ModuleRelativePath", "Graph/ZxyrisGraphAsset.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "User-facing display name" },
#endif
	};
#endif
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics::NewProp_DisplayName = { "DisplayName", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FZxyrisNodeLiteralDefinition, DisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics::NewProp_DisplayName_MetaData), Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics::NewProp_DisplayName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics::NewProp_Category_MetaData[] = {
		{ "Category", "ZxyrisNodeLiteralDefinition" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Category path (e.g., \"Flow Control|Branching\")\n" },
#endif
		{ "ModuleRelativePath", "Graph/ZxyrisGraphAsset.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Category path (e.g., \"Flow Control|Branching\")" },
#endif
	};
#endif
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics::NewProp_Category = { "Category", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FZxyrisNodeLiteralDefinition, Category), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics::NewProp_Category_MetaData), Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics::NewProp_Category_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics::NewProp_Keywords_MetaData[] = {
		{ "Category", "ZxyrisNodeLiteralDefinition" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Optional: Searchable keywords\n" },
#endif
		{ "ModuleRelativePath", "Graph/ZxyrisGraphAsset.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Optional: Searchable keywords" },
#endif
	};
#endif
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics::NewProp_Keywords = { "Keywords", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FZxyrisNodeLiteralDefinition, Keywords), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics::NewProp_Keywords_MetaData), Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics::NewProp_Keywords_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics::NewProp_DisplayName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics::NewProp_Category,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics::NewProp_Keywords,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_ZxyrisGraph,
		nullptr,
		&NewStructOps,
		"ZxyrisNodeLiteralDefinition",
		Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics::PropPointers),
		sizeof(FZxyrisNodeLiteralDefinition),
		alignof(FZxyrisNodeLiteralDefinition),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000001),
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics::Struct_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics::PropPointers) < 2048);
	UScriptStruct* Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition()
	{
		if (!Z_Registration_Info_UScriptStruct_ZxyrisNodeLiteralDefinition.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_ZxyrisNodeLiteralDefinition.InnerSingleton, Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_ZxyrisNodeLiteralDefinition.InnerSingleton;
	}
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_ZxyrisNodeLiteralTyped;
class UScriptStruct* FZxyrisNodeLiteralTyped::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_ZxyrisNodeLiteralTyped.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_ZxyrisNodeLiteralTyped.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FZxyrisNodeLiteralTyped, (UObject*)Z_Construct_UPackage__Script_ZxyrisGraph(), TEXT("ZxyrisNodeLiteralTyped"));
	}
	return Z_Registration_Info_UScriptStruct_ZxyrisNodeLiteralTyped.OuterSingleton;
}
template<> ZXYRISGRAPH_API UScriptStruct* StaticStruct<FZxyrisNodeLiteralTyped>()
{
	return FZxyrisNodeLiteralTyped::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FZxyrisNodeLiteralTyped_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[];
#endif
		static const UECodeGen_Private::FNamePropertyParams NewProp_Name;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Entry_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_Entry;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FZxyrisNodeLiteralTyped_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Typed literal (Actual, variant) \n" },
#endif
		{ "ModuleRelativePath", "Graph/ZxyrisGraphAsset.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Typed literal (Actual, variant)" },
#endif
	};
#endif
	void* Z_Construct_UScriptStruct_FZxyrisNodeLiteralTyped_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FZxyrisNodeLiteralTyped>();
	}
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FZxyrisNodeLiteralTyped_Statics::NewProp_Name_MetaData[] = {
		{ "Category", "ZxyrisNodeLiteralTyped" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Literal type\n" },
#endif
		{ "ModuleRelativePath", "Graph/ZxyrisGraphAsset.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Literal type" },
#endif
	};
#endif
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FZxyrisNodeLiteralTyped_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FZxyrisNodeLiteralTyped, Name), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FZxyrisNodeLiteralTyped_Statics::NewProp_Name_MetaData), Z_Construct_UScriptStruct_FZxyrisNodeLiteralTyped_Statics::NewProp_Name_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FZxyrisNodeLiteralTyped_Statics::NewProp_Entry_MetaData[] = {
		{ "Category", "ZxyrisNodeLiteralTyped" },
		{ "ModuleRelativePath", "Graph/ZxyrisGraphAsset.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FZxyrisNodeLiteralTyped_Statics::NewProp_Entry = { "Entry", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FZxyrisNodeLiteralTyped, Entry), Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FZxyrisNodeLiteralTyped_Statics::NewProp_Entry_MetaData), Z_Construct_UScriptStruct_FZxyrisNodeLiteralTyped_Statics::NewProp_Entry_MetaData) }; // 2157759651
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FZxyrisNodeLiteralTyped_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FZxyrisNodeLiteralTyped_Statics::NewProp_Name,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FZxyrisNodeLiteralTyped_Statics::NewProp_Entry,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FZxyrisNodeLiteralTyped_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_ZxyrisGraph,
		nullptr,
		&NewStructOps,
		"ZxyrisNodeLiteralTyped",
		Z_Construct_UScriptStruct_FZxyrisNodeLiteralTyped_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FZxyrisNodeLiteralTyped_Statics::PropPointers),
		sizeof(FZxyrisNodeLiteralTyped),
		alignof(FZxyrisNodeLiteralTyped),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000001),
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FZxyrisNodeLiteralTyped_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FZxyrisNodeLiteralTyped_Statics::Struct_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FZxyrisNodeLiteralTyped_Statics::PropPointers) < 2048);
	UScriptStruct* Z_Construct_UScriptStruct_FZxyrisNodeLiteralTyped()
	{
		if (!Z_Registration_Info_UScriptStruct_ZxyrisNodeLiteralTyped.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_ZxyrisNodeLiteralTyped.InnerSingleton, Z_Construct_UScriptStruct_FZxyrisNodeLiteralTyped_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_ZxyrisNodeLiteralTyped.InnerSingleton;
	}
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_ZxyrisPinConnectionResponse;
class UScriptStruct* FZxyrisPinConnectionResponse::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_ZxyrisPinConnectionResponse.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_ZxyrisPinConnectionResponse.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse, (UObject*)Z_Construct_UPackage__Script_ZxyrisGraph(), TEXT("ZxyrisPinConnectionResponse"));
	}
	return Z_Registration_Info_UScriptStruct_ZxyrisPinConnectionResponse.OuterSingleton;
}
template<> ZXYRISGRAPH_API UScriptStruct* StaticStruct<FZxyrisPinConnectionResponse>()
{
	return FZxyrisPinConnectionResponse::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bConnectable_MetaData[];
#endif
		static void NewProp_bConnectable_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bConnectable;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Reason_MetaData[];
#endif
		static const UECodeGen_Private::FTextPropertyParams NewProp_Reason;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Graph/ZxyrisGraphAsset.h" },
	};
#endif
	void* Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FZxyrisPinConnectionResponse>();
	}
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse_Statics::NewProp_bConnectable_MetaData[] = {
		{ "Category", "ZxyrisPinConnectionResponse" },
		{ "ModuleRelativePath", "Graph/ZxyrisGraphAsset.h" },
	};
#endif
	void Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse_Statics::NewProp_bConnectable_SetBit(void* Obj)
	{
		((FZxyrisPinConnectionResponse*)Obj)->bConnectable = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse_Statics::NewProp_bConnectable = { "bConnectable", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FZxyrisPinConnectionResponse), &Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse_Statics::NewProp_bConnectable_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse_Statics::NewProp_bConnectable_MetaData), Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse_Statics::NewProp_bConnectable_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse_Statics::NewProp_Reason_MetaData[] = {
		{ "Category", "ZxyrisPinConnectionResponse" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Hopefully this is clear enough for the hint box, may add like a icon or something later and maybe a color too\n" },
#endif
		{ "ModuleRelativePath", "Graph/ZxyrisGraphAsset.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Hopefully this is clear enough for the hint box, may add like a icon or something later and maybe a color too" },
#endif
	};
#endif
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse_Statics::NewProp_Reason = { "Reason", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FZxyrisPinConnectionResponse, Reason), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse_Statics::NewProp_Reason_MetaData), Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse_Statics::NewProp_Reason_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse_Statics::NewProp_bConnectable,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse_Statics::NewProp_Reason,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_ZxyrisGraph,
		nullptr,
		&NewStructOps,
		"ZxyrisPinConnectionResponse",
		Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse_Statics::PropPointers),
		sizeof(FZxyrisPinConnectionResponse),
		alignof(FZxyrisPinConnectionResponse),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000001),
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse_Statics::Struct_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse_Statics::PropPointers) < 2048);
	UScriptStruct* Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse()
	{
		if (!Z_Registration_Info_UScriptStruct_ZxyrisPinConnectionResponse.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_ZxyrisPinConnectionResponse.InnerSingleton, Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_ZxyrisPinConnectionResponse.InnerSingleton;
	}
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_ZxyrisNodeLiterals;
class UScriptStruct* FZxyrisNodeLiterals::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_ZxyrisNodeLiterals.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_ZxyrisNodeLiterals.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FZxyrisNodeLiterals, (UObject*)Z_Construct_UPackage__Script_ZxyrisGraph(), TEXT("ZxyrisNodeLiterals"));
	}
	return Z_Registration_Info_UScriptStruct_ZxyrisNodeLiterals.OuterSingleton;
}
template<> ZXYRISGRAPH_API UScriptStruct* StaticStruct<FZxyrisNodeLiterals>()
{
	return FZxyrisNodeLiterals::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FZxyrisNodeLiterals_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
		static const UECodeGen_Private::FStructPropertyParams NewProp_Literals_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Literals_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Literals;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FZxyrisNodeLiterals_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Graph/ZxyrisGraphAsset.h" },
	};
#endif
	void* Z_Construct_UScriptStruct_FZxyrisNodeLiterals_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FZxyrisNodeLiterals>();
	}
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FZxyrisNodeLiterals_Statics::NewProp_Literals_Inner = { "Literals", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FZxyrisNodeLiteralTyped, METADATA_PARAMS(0, nullptr) }; // 3123290411
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FZxyrisNodeLiterals_Statics::NewProp_Literals_MetaData[] = {
		{ "Category", "ZxyrisNodeLiterals" },
		{ "ModuleRelativePath", "Graph/ZxyrisGraphAsset.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FZxyrisNodeLiterals_Statics::NewProp_Literals = { "Literals", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FZxyrisNodeLiterals, Literals), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FZxyrisNodeLiterals_Statics::NewProp_Literals_MetaData), Z_Construct_UScriptStruct_FZxyrisNodeLiterals_Statics::NewProp_Literals_MetaData) }; // 3123290411
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FZxyrisNodeLiterals_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FZxyrisNodeLiterals_Statics::NewProp_Literals_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FZxyrisNodeLiterals_Statics::NewProp_Literals,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FZxyrisNodeLiterals_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_ZxyrisGraph,
		nullptr,
		&NewStructOps,
		"ZxyrisNodeLiterals",
		Z_Construct_UScriptStruct_FZxyrisNodeLiterals_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FZxyrisNodeLiterals_Statics::PropPointers),
		sizeof(FZxyrisNodeLiterals),
		alignof(FZxyrisNodeLiterals),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000001),
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FZxyrisNodeLiterals_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FZxyrisNodeLiterals_Statics::Struct_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FZxyrisNodeLiterals_Statics::PropPointers) < 2048);
	UScriptStruct* Z_Construct_UScriptStruct_FZxyrisNodeLiterals()
	{
		if (!Z_Registration_Info_UScriptStruct_ZxyrisNodeLiterals.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_ZxyrisNodeLiterals.InnerSingleton, Z_Construct_UScriptStruct_FZxyrisNodeLiterals_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_ZxyrisNodeLiterals.InnerSingleton;
	}
	struct ZxyrisGraphLiterals_eventConstructNode_Parms
	{
		FName LiteralType;
		FName LiteralID;
		UZxyrisGraphNode* ReturnValue;

		/** Constructor, initializes return property only **/
		ZxyrisGraphLiterals_eventConstructNode_Parms()
			: ReturnValue(NULL)
		{
		}
	};
	struct ZxyrisGraphLiterals_eventGetLiteralTypes_Parms
	{
		TSet<FName> ReturnValue;
	};
	struct ZxyrisGraphLiterals_eventGetTypedLiterals_Parms
	{
		TMap<FName,FZxyrisNodeLiterals> ReturnValue;
	};
	static FName NAME_UZxyrisGraphLiterals_ConstructNode = FName(TEXT("ConstructNode"));
	UZxyrisGraphNode* UZxyrisGraphLiterals::ConstructNode(const FName LiteralType, const FName LiteralID)
	{
		ZxyrisGraphLiterals_eventConstructNode_Parms Parms;
		Parms.LiteralType=LiteralType;
		Parms.LiteralID=LiteralID;
		ProcessEvent(FindFunctionChecked(NAME_UZxyrisGraphLiterals_ConstructNode),&Parms);
		return Parms.ReturnValue;
	}
	static FName NAME_UZxyrisGraphLiterals_GetLiteralTypes = FName(TEXT("GetLiteralTypes"));
	TSet<FName> UZxyrisGraphLiterals::GetLiteralTypes()
	{
		ZxyrisGraphLiterals_eventGetLiteralTypes_Parms Parms;
		ProcessEvent(FindFunctionChecked(NAME_UZxyrisGraphLiterals_GetLiteralTypes),&Parms);
		return Parms.ReturnValue;
	}
	static FName NAME_UZxyrisGraphLiterals_GetTypedLiterals = FName(TEXT("GetTypedLiterals"));
	TMap<FName,FZxyrisNodeLiterals> UZxyrisGraphLiterals::GetTypedLiterals()
	{
		ZxyrisGraphLiterals_eventGetTypedLiterals_Parms Parms;
		ProcessEvent(FindFunctionChecked(NAME_UZxyrisGraphLiterals_GetTypedLiterals),&Parms);
		return Parms.ReturnValue;
	}
	void UZxyrisGraphLiterals::StaticRegisterNativesUZxyrisGraphLiterals()
	{
	}
	struct Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_LiteralType_MetaData[];
#endif
		static const UECodeGen_Private::FNamePropertyParams NewProp_LiteralType;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_LiteralID_MetaData[];
#endif
		static const UECodeGen_Private::FNamePropertyParams NewProp_LiteralID;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode_Statics::NewProp_LiteralType_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode_Statics::NewProp_LiteralType = { "LiteralType", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisGraphLiterals_eventConstructNode_Parms, LiteralType), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode_Statics::NewProp_LiteralType_MetaData), Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode_Statics::NewProp_LiteralType_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode_Statics::NewProp_LiteralID_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode_Statics::NewProp_LiteralID = { "LiteralID", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisGraphLiterals_eventConstructNode_Parms, LiteralID), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode_Statics::NewProp_LiteralID_MetaData), Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode_Statics::NewProp_LiteralID_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisGraphLiterals_eventConstructNode_Parms, ReturnValue), Z_Construct_UClass_UZxyrisGraphNode_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode_Statics::NewProp_ReturnValue_MetaData), Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode_Statics::NewProp_ReturnValue_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode_Statics::NewProp_LiteralType,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode_Statics::NewProp_LiteralID,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode_Statics::Function_MetaDataParams[] = {
		{ "CallInEditor", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Factory method: actually construct/spawn the literal in the graph\n" },
#endif
		{ "ModuleRelativePath", "Graph/ZxyrisGraphAsset.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Factory method: actually construct/spawn the literal in the graph" },
#endif
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UZxyrisGraphLiterals, nullptr, "ConstructNode", nullptr, nullptr, Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode_Statics::PropPointers), sizeof(ZxyrisGraphLiterals_eventConstructNode_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020800, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode_Statics::Function_MetaDataParams), Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode_Statics::PropPointers) < 2048);
	static_assert(sizeof(ZxyrisGraphLiterals_eventConstructNode_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UZxyrisGraphLiterals_GetLiteralTypes_Statics
	{
		static const UECodeGen_Private::FNamePropertyParams NewProp_ReturnValue_ElementProp;
		static const UECodeGen_Private::FSetPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UZxyrisGraphLiterals_GetLiteralTypes_Statics::NewProp_ReturnValue_ElementProp = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FSetPropertyParams Z_Construct_UFunction_UZxyrisGraphLiterals_GetLiteralTypes_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Set, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisGraphLiterals_eventGetLiteralTypes_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UZxyrisGraphLiterals_GetLiteralTypes_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisGraphLiterals_GetLiteralTypes_Statics::NewProp_ReturnValue_ElementProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisGraphLiterals_GetLiteralTypes_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisGraphLiterals_GetLiteralTypes_Statics::Function_MetaDataParams[] = {
		{ "CallInEditor", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// The base representation, before definition is applied\n" },
#endif
		{ "ModuleRelativePath", "Graph/ZxyrisGraphAsset.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "The base representation, before definition is applied" },
#endif
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UZxyrisGraphLiterals_GetLiteralTypes_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UZxyrisGraphLiterals, nullptr, "GetLiteralTypes", nullptr, nullptr, Z_Construct_UFunction_UZxyrisGraphLiterals_GetLiteralTypes_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisGraphLiterals_GetLiteralTypes_Statics::PropPointers), sizeof(ZxyrisGraphLiterals_eventGetLiteralTypes_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x1C020800, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisGraphLiterals_GetLiteralTypes_Statics::Function_MetaDataParams), Z_Construct_UFunction_UZxyrisGraphLiterals_GetLiteralTypes_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisGraphLiterals_GetLiteralTypes_Statics::PropPointers) < 2048);
	static_assert(sizeof(ZxyrisGraphLiterals_eventGetLiteralTypes_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UZxyrisGraphLiterals_GetLiteralTypes()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UZxyrisGraphLiterals_GetLiteralTypes_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UZxyrisGraphLiterals_GetTypedLiterals_Statics
	{
		static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue_ValueProp;
		static const UECodeGen_Private::FNamePropertyParams NewProp_ReturnValue_Key_KeyProp;
		static const UECodeGen_Private::FMapPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UZxyrisGraphLiterals_GetTypedLiterals_Statics::NewProp_ReturnValue_ValueProp = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, Z_Construct_UScriptStruct_FZxyrisNodeLiterals, METADATA_PARAMS(0, nullptr) }; // 1845355355
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UZxyrisGraphLiterals_GetTypedLiterals_Statics::NewProp_ReturnValue_Key_KeyProp = { "ReturnValue_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FMapPropertyParams Z_Construct_UFunction_UZxyrisGraphLiterals_GetTypedLiterals_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisGraphLiterals_eventGetTypedLiterals_Parms, ReturnValue), EMapPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // 1845355355
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UZxyrisGraphLiterals_GetTypedLiterals_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisGraphLiterals_GetTypedLiterals_Statics::NewProp_ReturnValue_ValueProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisGraphLiterals_GetTypedLiterals_Statics::NewProp_ReturnValue_Key_KeyProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisGraphLiterals_GetTypedLiterals_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisGraphLiterals_GetTypedLiterals_Statics::Function_MetaDataParams[] = {
		{ "CallInEditor", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// The base representation, before definition is applied  \n" },
#endif
		{ "ModuleRelativePath", "Graph/ZxyrisGraphAsset.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "The base representation, before definition is applied" },
#endif
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UZxyrisGraphLiterals_GetTypedLiterals_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UZxyrisGraphLiterals, nullptr, "GetTypedLiterals", nullptr, nullptr, Z_Construct_UFunction_UZxyrisGraphLiterals_GetTypedLiterals_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisGraphLiterals_GetTypedLiterals_Statics::PropPointers), sizeof(ZxyrisGraphLiterals_eventGetTypedLiterals_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x1C020800, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisGraphLiterals_GetTypedLiterals_Statics::Function_MetaDataParams), Z_Construct_UFunction_UZxyrisGraphLiterals_GetTypedLiterals_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisGraphLiterals_GetTypedLiterals_Statics::PropPointers) < 2048);
	static_assert(sizeof(ZxyrisGraphLiterals_eventGetTypedLiterals_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UZxyrisGraphLiterals_GetTypedLiterals()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UZxyrisGraphLiterals_GetTypedLiterals_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UZxyrisGraphLiterals);
	UClass* Z_Construct_UClass_UZxyrisGraphLiterals_NoRegister()
	{
		return UZxyrisGraphLiterals::StaticClass();
	}
	struct Z_Construct_UClass_UZxyrisGraphLiterals_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UZxyrisGraphLiterals_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_ZxyrisGraph,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisGraphLiterals_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UZxyrisGraphLiterals_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UZxyrisGraphLiterals_ConstructNode, "ConstructNode" }, // 2915729935
		{ &Z_Construct_UFunction_UZxyrisGraphLiterals_GetLiteralTypes, "GetLiteralTypes" }, // 3249501734
		{ &Z_Construct_UFunction_UZxyrisGraphLiterals_GetTypedLiterals, "GetTypedLiterals" }, // 226469252
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisGraphLiterals_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UZxyrisGraphLiterals_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Literals are any identifiable, useful 'thing/s' you want to map through relationships, The node can be the literal, or pins can represent, Or the node could be configurable.\n// Or even strange things, you may store the literal as some unique node interdependence, like a neural net or something.\n// You need to maintain a typed literal -> any amount of thing you use to build or set it up, For example, you may use a IMC representation.\n" },
#endif
		{ "IncludePath", "Graph/ZxyrisGraphAsset.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Graph/ZxyrisGraphAsset.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Literals are any identifiable, useful 'thing/s' you want to map through relationships, The node can be the literal, or pins can represent, Or the node could be configurable.\nOr even strange things, you may store the literal as some unique node interdependence, like a neural net or something.\nYou need to maintain a typed literal -> any amount of thing you use to build or set it up, For example, you may use a IMC representation." },
#endif
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UZxyrisGraphLiterals_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UZxyrisGraphLiterals>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UZxyrisGraphLiterals_Statics::ClassParams = {
		&UZxyrisGraphLiterals::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		0,
		0,
		0x001000A1u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisGraphLiterals_Statics::Class_MetaDataParams), Z_Construct_UClass_UZxyrisGraphLiterals_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_UZxyrisGraphLiterals()
	{
		if (!Z_Registration_Info_UClass_UZxyrisGraphLiterals.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UZxyrisGraphLiterals.OuterSingleton, Z_Construct_UClass_UZxyrisGraphLiterals_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UZxyrisGraphLiterals.OuterSingleton;
	}
	template<> ZXYRISGRAPH_API UClass* StaticClass<UZxyrisGraphLiterals>()
	{
		return UZxyrisGraphLiterals::StaticClass();
	}
	UZxyrisGraphLiterals::UZxyrisGraphLiterals(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UZxyrisGraphLiterals);
	UZxyrisGraphLiterals::~UZxyrisGraphLiterals() {}
	struct Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphAsset_h_Statics
	{
		static const FStructRegisterCompiledInInfo ScriptStructInfo[];
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FStructRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphAsset_h_Statics::ScriptStructInfo[] = {
		{ FZxyrisNodeLiteralDefinition::StaticStruct, Z_Construct_UScriptStruct_FZxyrisNodeLiteralDefinition_Statics::NewStructOps, TEXT("ZxyrisNodeLiteralDefinition"), &Z_Registration_Info_UScriptStruct_ZxyrisNodeLiteralDefinition, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FZxyrisNodeLiteralDefinition), 2157759651U) },
		{ FZxyrisNodeLiteralTyped::StaticStruct, Z_Construct_UScriptStruct_FZxyrisNodeLiteralTyped_Statics::NewStructOps, TEXT("ZxyrisNodeLiteralTyped"), &Z_Registration_Info_UScriptStruct_ZxyrisNodeLiteralTyped, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FZxyrisNodeLiteralTyped), 3123290411U) },
		{ FZxyrisPinConnectionResponse::StaticStruct, Z_Construct_UScriptStruct_FZxyrisPinConnectionResponse_Statics::NewStructOps, TEXT("ZxyrisPinConnectionResponse"), &Z_Registration_Info_UScriptStruct_ZxyrisPinConnectionResponse, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FZxyrisPinConnectionResponse), 1694340683U) },
		{ FZxyrisNodeLiterals::StaticStruct, Z_Construct_UScriptStruct_FZxyrisNodeLiterals_Statics::NewStructOps, TEXT("ZxyrisNodeLiterals"), &Z_Registration_Info_UScriptStruct_ZxyrisNodeLiterals, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FZxyrisNodeLiterals), 1845355355U) },
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphAsset_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UZxyrisGraphAsset, UZxyrisGraphAsset::StaticClass, TEXT("UZxyrisGraphAsset"), &Z_Registration_Info_UClass_UZxyrisGraphAsset, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UZxyrisGraphAsset), 1046651152U) },
		{ Z_Construct_UClass_UZxyrisGraphLiterals, UZxyrisGraphLiterals::StaticClass, TEXT("UZxyrisGraphLiterals"), &Z_Registration_Info_UClass_UZxyrisGraphLiterals, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UZxyrisGraphLiterals), 3425276291U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphAsset_h_3409724206(TEXT("/Script/ZxyrisGraph"),
		Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphAsset_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphAsset_h_Statics::ClassInfo),
		Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphAsset_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphAsset_h_Statics::ScriptStructInfo),
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
