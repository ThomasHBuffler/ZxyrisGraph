// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "ZxyrisGraph/Graph/ZxyrisGraphNode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeZxyrisGraphNode() {}
// Cross Module References
	UPackage* Z_Construct_UPackage__Script_ZxyrisGraph();
	ZXYRISGRAPH_API UClass* Z_Construct_UClass_UZxyrisContextContainer();
	ZXYRISGRAPH_API UClass* Z_Construct_UClass_UZxyrisGraphNode();
	ZXYRISGRAPH_API UClass* Z_Construct_UClass_UZxyrisGraphNode_NoRegister();
	ZXYRISGRAPH_API UClass* Z_Construct_UClass_UZxyrisPin_NoRegister();
	ZXYRISGRAPH_API UEnum* Z_Construct_UEnum_ZxyrisGraph_ECreateNodePinResult();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ECreateNodePinResult;
	static UEnum* ECreateNodePinResult_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ECreateNodePinResult.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ECreateNodePinResult.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_ZxyrisGraph_ECreateNodePinResult, (UObject*)Z_Construct_UPackage__Script_ZxyrisGraph(), TEXT("ECreateNodePinResult"));
		}
		return Z_Registration_Info_UEnum_ECreateNodePinResult.OuterSingleton;
	}
	template<> ZXYRISGRAPH_API UEnum* StaticEnum<ECreateNodePinResult>()
	{
		return ECreateNodePinResult_StaticEnum();
	}
	struct Z_Construct_UEnum_ZxyrisGraph_ECreateNodePinResult_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_ZxyrisGraph_ECreateNodePinResult_Statics::Enumerators[] = {
		{ "ECreateNodePinResult::InvalidName", (int64)ECreateNodePinResult::InvalidName },
		{ "ECreateNodePinResult::PreExisting", (int64)ECreateNodePinResult::PreExisting },
		{ "ECreateNodePinResult::Created", (int64)ECreateNodePinResult::Created },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_ZxyrisGraph_ECreateNodePinResult_Statics::Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Created.Name", "ECreateNodePinResult::Created" },
		{ "InvalidName.Name", "ECreateNodePinResult::InvalidName" },
		{ "ModuleRelativePath", "Graph/ZxyrisGraphNode.h" },
		{ "PreExisting.Name", "ECreateNodePinResult::PreExisting" },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_ZxyrisGraph_ECreateNodePinResult_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_ZxyrisGraph,
		nullptr,
		"ECreateNodePinResult",
		"ECreateNodePinResult",
		Z_Construct_UEnum_ZxyrisGraph_ECreateNodePinResult_Statics::Enumerators,
		RF_Public|RF_Transient|RF_MarkAsNative,
		UE_ARRAY_COUNT(Z_Construct_UEnum_ZxyrisGraph_ECreateNodePinResult_Statics::Enumerators),
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_ZxyrisGraph_ECreateNodePinResult_Statics::Enum_MetaDataParams), Z_Construct_UEnum_ZxyrisGraph_ECreateNodePinResult_Statics::Enum_MetaDataParams)
	};
	UEnum* Z_Construct_UEnum_ZxyrisGraph_ECreateNodePinResult()
	{
		if (!Z_Registration_Info_UEnum_ECreateNodePinResult.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ECreateNodePinResult.InnerSingleton, Z_Construct_UEnum_ZxyrisGraph_ECreateNodePinResult_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ECreateNodePinResult.InnerSingleton;
	}
	DEFINE_FUNCTION(UZxyrisGraphNode::execGetPin)
	{
		P_GET_PROPERTY(FNameProperty,Z_Param_PinName);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UZxyrisPin**)Z_Param__Result=P_THIS->GetPin(Z_Param_PinName);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UZxyrisGraphNode::execCreateNodePin)
	{
		P_GET_ENUM_REF(ECreateNodePinResult,Z_Param_Out_Result);
		P_GET_PROPERTY(FNameProperty,Z_Param_PinName);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UZxyrisPin**)Z_Param__Result=P_THIS->CreateNodePin((ECreateNodePinResult&)(Z_Param_Out_Result),Z_Param_PinName);
		P_NATIVE_END;
	}
	void UZxyrisGraphNode::StaticRegisterNativesUZxyrisGraphNode()
	{
		UClass* Class = UZxyrisGraphNode::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "CreateNodePin", &UZxyrisGraphNode::execCreateNodePin },
			{ "GetPin", &UZxyrisGraphNode::execGetPin },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UZxyrisGraphNode_CreateNodePin_Statics
	{
		struct ZxyrisGraphNode_eventCreateNodePin_Parms
		{
			ECreateNodePinResult Result;
			FName PinName;
			UZxyrisPin* ReturnValue;
		};
		static const UECodeGen_Private::FBytePropertyParams NewProp_Result_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_Result;
		static const UECodeGen_Private::FNamePropertyParams NewProp_PinName;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UZxyrisGraphNode_CreateNodePin_Statics::NewProp_Result_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UZxyrisGraphNode_CreateNodePin_Statics::NewProp_Result = { "Result", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisGraphNode_eventCreateNodePin_Parms, Result), Z_Construct_UEnum_ZxyrisGraph_ECreateNodePinResult, METADATA_PARAMS(0, nullptr) }; // 684669777
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UZxyrisGraphNode_CreateNodePin_Statics::NewProp_PinName = { "PinName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisGraphNode_eventCreateNodePin_Parms, PinName), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UZxyrisGraphNode_CreateNodePin_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisGraphNode_eventCreateNodePin_Parms, ReturnValue), Z_Construct_UClass_UZxyrisPin_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UZxyrisGraphNode_CreateNodePin_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisGraphNode_CreateNodePin_Statics::NewProp_Result_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisGraphNode_CreateNodePin_Statics::NewProp_Result,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisGraphNode_CreateNodePin_Statics::NewProp_PinName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisGraphNode_CreateNodePin_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisGraphNode_CreateNodePin_Statics::Function_MetaDataParams[] = {
		{ "CallInEditor", "true" },
		{ "ModuleRelativePath", "Graph/ZxyrisGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UZxyrisGraphNode_CreateNodePin_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UZxyrisGraphNode, nullptr, "CreateNodePin", nullptr, nullptr, Z_Construct_UFunction_UZxyrisGraphNode_CreateNodePin_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisGraphNode_CreateNodePin_Statics::PropPointers), sizeof(Z_Construct_UFunction_UZxyrisGraphNode_CreateNodePin_Statics::ZxyrisGraphNode_eventCreateNodePin_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisGraphNode_CreateNodePin_Statics::Function_MetaDataParams), Z_Construct_UFunction_UZxyrisGraphNode_CreateNodePin_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisGraphNode_CreateNodePin_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UZxyrisGraphNode_CreateNodePin_Statics::ZxyrisGraphNode_eventCreateNodePin_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UZxyrisGraphNode_CreateNodePin()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UZxyrisGraphNode_CreateNodePin_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UZxyrisGraphNode_GetPin_Statics
	{
		struct ZxyrisGraphNode_eventGetPin_Parms
		{
			FName PinName;
			UZxyrisPin* ReturnValue;
		};
		static const UECodeGen_Private::FNamePropertyParams NewProp_PinName;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UZxyrisGraphNode_GetPin_Statics::NewProp_PinName = { "PinName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisGraphNode_eventGetPin_Parms, PinName), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UZxyrisGraphNode_GetPin_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisGraphNode_eventGetPin_Parms, ReturnValue), Z_Construct_UClass_UZxyrisPin_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UZxyrisGraphNode_GetPin_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisGraphNode_GetPin_Statics::NewProp_PinName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisGraphNode_GetPin_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisGraphNode_GetPin_Statics::Function_MetaDataParams[] = {
		{ "CallInEditor", "true" },
		{ "ModuleRelativePath", "Graph/ZxyrisGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UZxyrisGraphNode_GetPin_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UZxyrisGraphNode, nullptr, "GetPin", nullptr, nullptr, Z_Construct_UFunction_UZxyrisGraphNode_GetPin_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisGraphNode_GetPin_Statics::PropPointers), sizeof(Z_Construct_UFunction_UZxyrisGraphNode_GetPin_Statics::ZxyrisGraphNode_eventGetPin_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisGraphNode_GetPin_Statics::Function_MetaDataParams), Z_Construct_UFunction_UZxyrisGraphNode_GetPin_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisGraphNode_GetPin_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UZxyrisGraphNode_GetPin_Statics::ZxyrisGraphNode_eventGetPin_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UZxyrisGraphNode_GetPin()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UZxyrisGraphNode_GetPin_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UZxyrisGraphNode);
	UClass* Z_Construct_UClass_UZxyrisGraphNode_NoRegister()
	{
		return UZxyrisGraphNode::StaticClass();
	}
	struct Z_Construct_UClass_UZxyrisGraphNode_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_PinMap_ValueProp;
		static const UECodeGen_Private::FNamePropertyParams NewProp_PinMap_Key_KeyProp;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PinMap_MetaData[];
#endif
		static const UECodeGen_Private::FMapPropertyParams NewProp_PinMap;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UZxyrisGraphNode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UZxyrisContextContainer,
		(UObject* (*)())Z_Construct_UPackage__Script_ZxyrisGraph,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisGraphNode_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UZxyrisGraphNode_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UZxyrisGraphNode_CreateNodePin, "CreateNodePin" }, // 4075850842
		{ &Z_Construct_UFunction_UZxyrisGraphNode_GetPin, "GetPin" }, // 3256222283
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisGraphNode_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UZxyrisGraphNode_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// The underlying and exposed expression of a node.\n" },
#endif
		{ "IncludePath", "Graph/ZxyrisGraphNode.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Graph/ZxyrisGraphNode.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "The underlying and exposed expression of a node." },
#endif
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UZxyrisGraphNode_Statics::NewProp_PinMap_ValueProp = { "PinMap", nullptr, (EPropertyFlags)0x0000000000020001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, Z_Construct_UClass_UZxyrisPin_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UClass_UZxyrisGraphNode_Statics::NewProp_PinMap_Key_KeyProp = { "PinMap_Key", nullptr, (EPropertyFlags)0x0000000000020001, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UZxyrisGraphNode_Statics::NewProp_PinMap_MetaData[] = {
		{ "Category", "ZxyrisGraphNode" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// An internal map if you don't need additional data, and only require directional mappings between things, this is enough.\n// Fragments are the simplest way to add any type of data to pins, without having to create specific pin or node types.\n// So create a node factory that builds the pin(s) based on any inputs you find useful, then\n// when you need to evaluate, you can use those fragments either one by one, or in sets to find the data you want.\n" },
#endif
		{ "ModuleRelativePath", "Graph/ZxyrisGraphNode.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "An internal map if you don't need additional data, and only require directional mappings between things, this is enough.\nFragments are the simplest way to add any type of data to pins, without having to create specific pin or node types.\nSo create a node factory that builds the pin(s) based on any inputs you find useful, then\nwhen you need to evaluate, you can use those fragments either one by one, or in sets to find the data you want." },
#endif
	};
#endif
	const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UZxyrisGraphNode_Statics::NewProp_PinMap = { "PinMap", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UZxyrisGraphNode, PinMap), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisGraphNode_Statics::NewProp_PinMap_MetaData), Z_Construct_UClass_UZxyrisGraphNode_Statics::NewProp_PinMap_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UZxyrisGraphNode_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UZxyrisGraphNode_Statics::NewProp_PinMap_ValueProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UZxyrisGraphNode_Statics::NewProp_PinMap_Key_KeyProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UZxyrisGraphNode_Statics::NewProp_PinMap,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UZxyrisGraphNode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UZxyrisGraphNode>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UZxyrisGraphNode_Statics::ClassParams = {
		&UZxyrisGraphNode::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UZxyrisGraphNode_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisGraphNode_Statics::PropPointers),
		0,
		0x003010A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisGraphNode_Statics::Class_MetaDataParams), Z_Construct_UClass_UZxyrisGraphNode_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisGraphNode_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UZxyrisGraphNode()
	{
		if (!Z_Registration_Info_UClass_UZxyrisGraphNode.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UZxyrisGraphNode.OuterSingleton, Z_Construct_UClass_UZxyrisGraphNode_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UZxyrisGraphNode.OuterSingleton;
	}
	template<> ZXYRISGRAPH_API UClass* StaticClass<UZxyrisGraphNode>()
	{
		return UZxyrisGraphNode::StaticClass();
	}
	UZxyrisGraphNode::UZxyrisGraphNode(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UZxyrisGraphNode);
	UZxyrisGraphNode::~UZxyrisGraphNode() {}
	struct Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphNode_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphNode_h_Statics::EnumInfo[] = {
		{ ECreateNodePinResult_StaticEnum, TEXT("ECreateNodePinResult"), &Z_Registration_Info_UEnum_ECreateNodePinResult, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 684669777U) },
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphNode_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UZxyrisGraphNode, UZxyrisGraphNode::StaticClass, TEXT("UZxyrisGraphNode"), &Z_Registration_Info_UClass_UZxyrisGraphNode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UZxyrisGraphNode), 2286313250U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphNode_h_510935145(TEXT("/Script/ZxyrisGraph"),
		Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphNode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphNode_h_Statics::ClassInfo),
		nullptr, 0,
		Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphNode_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphNode_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
