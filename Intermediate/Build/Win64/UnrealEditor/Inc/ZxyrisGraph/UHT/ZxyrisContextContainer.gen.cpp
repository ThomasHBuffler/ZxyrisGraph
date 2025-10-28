// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "ZxyrisGraph/Graph/ZxyrisContextContainer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeZxyrisContextContainer() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	UPackage* Z_Construct_UPackage__Script_ZxyrisGraph();
	ZXYRISGRAPH_API UClass* Z_Construct_UClass_UZxyrisContextContainer();
	ZXYRISGRAPH_API UClass* Z_Construct_UClass_UZxyrisContextContainer_NoRegister();
	ZXYRISGRAPH_API UClass* Z_Construct_UClass_UZxyrisNodeContextualFragment_NoRegister();
// End Cross Module References
	DEFINE_FUNCTION(UZxyrisContextContainer::execGetTypedFragment)
	{
		P_GET_OBJECT(UClass,Z_Param_FragmentClass);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UZxyrisNodeContextualFragment**)Z_Param__Result=P_THIS->GetTypedFragment(Z_Param_FragmentClass);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UZxyrisContextContainer::execGetTypedFragments)
	{
		P_GET_OBJECT(UClass,Z_Param_FragmentClass);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<UZxyrisNodeContextualFragment*>*)Z_Param__Result=P_THIS->GetTypedFragments(Z_Param_FragmentClass);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UZxyrisContextContainer::execAddFragment)
	{
		P_GET_OBJECT(UZxyrisNodeContextualFragment,Z_Param_Fragment);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->AddFragment(Z_Param_Fragment);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UZxyrisContextContainer::execCreateFragmentFor)
	{
		P_GET_OBJECT(UClass,Z_Param_FragmentClass);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UZxyrisNodeContextualFragment**)Z_Param__Result=P_THIS->CreateFragmentFor(Z_Param_FragmentClass);
		P_NATIVE_END;
	}
	void UZxyrisContextContainer::StaticRegisterNativesUZxyrisContextContainer()
	{
		UClass* Class = UZxyrisContextContainer::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "AddFragment", &UZxyrisContextContainer::execAddFragment },
			{ "CreateFragmentFor", &UZxyrisContextContainer::execCreateFragmentFor },
			{ "GetTypedFragment", &UZxyrisContextContainer::execGetTypedFragment },
			{ "GetTypedFragments", &UZxyrisContextContainer::execGetTypedFragments },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UZxyrisContextContainer_AddFragment_Statics
	{
		struct ZxyrisContextContainer_eventAddFragment_Parms
		{
			UZxyrisNodeContextualFragment* Fragment;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Fragment;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UZxyrisContextContainer_AddFragment_Statics::NewProp_Fragment = { "Fragment", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisContextContainer_eventAddFragment_Parms, Fragment), Z_Construct_UClass_UZxyrisNodeContextualFragment_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UZxyrisContextContainer_AddFragment_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisContextContainer_AddFragment_Statics::NewProp_Fragment,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisContextContainer_AddFragment_Statics::Function_MetaDataParams[] = {
		{ "Category", "ZxyrisPin" },
		{ "ModuleRelativePath", "Graph/ZxyrisContextContainer.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UZxyrisContextContainer_AddFragment_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UZxyrisContextContainer, nullptr, "AddFragment", nullptr, nullptr, Z_Construct_UFunction_UZxyrisContextContainer_AddFragment_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisContextContainer_AddFragment_Statics::PropPointers), sizeof(Z_Construct_UFunction_UZxyrisContextContainer_AddFragment_Statics::ZxyrisContextContainer_eventAddFragment_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisContextContainer_AddFragment_Statics::Function_MetaDataParams), Z_Construct_UFunction_UZxyrisContextContainer_AddFragment_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisContextContainer_AddFragment_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UZxyrisContextContainer_AddFragment_Statics::ZxyrisContextContainer_eventAddFragment_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UZxyrisContextContainer_AddFragment()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UZxyrisContextContainer_AddFragment_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UZxyrisContextContainer_CreateFragmentFor_Statics
	{
		struct ZxyrisContextContainer_eventCreateFragmentFor_Parms
		{
			const TSubclassOf<UZxyrisNodeContextualFragment>  FragmentClass;
			UZxyrisNodeContextualFragment* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_FragmentClass_MetaData[];
#endif
		static const UECodeGen_Private::FClassPropertyParams NewProp_FragmentClass;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisContextContainer_CreateFragmentFor_Statics::NewProp_FragmentClass_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UFunction_UZxyrisContextContainer_CreateFragmentFor_Statics::NewProp_FragmentClass = { "FragmentClass", nullptr, (EPropertyFlags)0x0014000000000082, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisContextContainer_eventCreateFragmentFor_Parms, FragmentClass), Z_Construct_UClass_UClass, Z_Construct_UClass_UZxyrisNodeContextualFragment_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisContextContainer_CreateFragmentFor_Statics::NewProp_FragmentClass_MetaData), Z_Construct_UFunction_UZxyrisContextContainer_CreateFragmentFor_Statics::NewProp_FragmentClass_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UZxyrisContextContainer_CreateFragmentFor_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisContextContainer_eventCreateFragmentFor_Parms, ReturnValue), Z_Construct_UClass_UZxyrisNodeContextualFragment_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UZxyrisContextContainer_CreateFragmentFor_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisContextContainer_CreateFragmentFor_Statics::NewProp_FragmentClass,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisContextContainer_CreateFragmentFor_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisContextContainer_CreateFragmentFor_Statics::Function_MetaDataParams[] = {
		{ "Category", "ZxyrisPin" },
		{ "ModuleRelativePath", "Graph/ZxyrisContextContainer.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UZxyrisContextContainer_CreateFragmentFor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UZxyrisContextContainer, nullptr, "CreateFragmentFor", nullptr, nullptr, Z_Construct_UFunction_UZxyrisContextContainer_CreateFragmentFor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisContextContainer_CreateFragmentFor_Statics::PropPointers), sizeof(Z_Construct_UFunction_UZxyrisContextContainer_CreateFragmentFor_Statics::ZxyrisContextContainer_eventCreateFragmentFor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisContextContainer_CreateFragmentFor_Statics::Function_MetaDataParams), Z_Construct_UFunction_UZxyrisContextContainer_CreateFragmentFor_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisContextContainer_CreateFragmentFor_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UZxyrisContextContainer_CreateFragmentFor_Statics::ZxyrisContextContainer_eventCreateFragmentFor_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UZxyrisContextContainer_CreateFragmentFor()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UZxyrisContextContainer_CreateFragmentFor_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragment_Statics
	{
		struct ZxyrisContextContainer_eventGetTypedFragment_Parms
		{
			const TSubclassOf<UZxyrisNodeContextualFragment>  FragmentClass;
			UZxyrisNodeContextualFragment* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_FragmentClass_MetaData[];
#endif
		static const UECodeGen_Private::FClassPropertyParams NewProp_FragmentClass;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragment_Statics::NewProp_FragmentClass_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragment_Statics::NewProp_FragmentClass = { "FragmentClass", nullptr, (EPropertyFlags)0x0014000000000082, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisContextContainer_eventGetTypedFragment_Parms, FragmentClass), Z_Construct_UClass_UClass, Z_Construct_UClass_UZxyrisNodeContextualFragment_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragment_Statics::NewProp_FragmentClass_MetaData), Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragment_Statics::NewProp_FragmentClass_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragment_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisContextContainer_eventGetTypedFragment_Parms, ReturnValue), Z_Construct_UClass_UZxyrisNodeContextualFragment_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragment_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragment_Statics::NewProp_FragmentClass,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragment_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragment_Statics::Function_MetaDataParams[] = {
		{ "Category", "ZxyrisPin" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Get the fragment of class\n" },
#endif
		{ "DeterminesOutputType", "FragmentClass" },
		{ "ModuleRelativePath", "Graph/ZxyrisContextContainer.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Get the fragment of class" },
#endif
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragment_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UZxyrisContextContainer, nullptr, "GetTypedFragment", nullptr, nullptr, Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragment_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragment_Statics::PropPointers), sizeof(Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragment_Statics::ZxyrisContextContainer_eventGetTypedFragment_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragment_Statics::Function_MetaDataParams), Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragment_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragment_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragment_Statics::ZxyrisContextContainer_eventGetTypedFragment_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragment()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragment_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragments_Statics
	{
		struct ZxyrisContextContainer_eventGetTypedFragments_Parms
		{
			const TSubclassOf<UZxyrisNodeContextualFragment>  FragmentClass;
			TArray<UZxyrisNodeContextualFragment*> ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_FragmentClass_MetaData[];
#endif
		static const UECodeGen_Private::FClassPropertyParams NewProp_FragmentClass;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragments_Statics::NewProp_FragmentClass_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragments_Statics::NewProp_FragmentClass = { "FragmentClass", nullptr, (EPropertyFlags)0x0014000000000082, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisContextContainer_eventGetTypedFragments_Parms, FragmentClass), Z_Construct_UClass_UClass, Z_Construct_UClass_UZxyrisNodeContextualFragment_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragments_Statics::NewProp_FragmentClass_MetaData), Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragments_Statics::NewProp_FragmentClass_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragments_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UZxyrisNodeContextualFragment_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragments_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisContextContainer_eventGetTypedFragments_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragments_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragments_Statics::NewProp_FragmentClass,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragments_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragments_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragments_Statics::Function_MetaDataParams[] = {
		{ "Category", "ZxyrisPin" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Get the fragment of class\n" },
#endif
		{ "DeterminesOutputType", "FragmentClass" },
		{ "ModuleRelativePath", "Graph/ZxyrisContextContainer.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Get the fragment of class" },
#endif
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragments_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UZxyrisContextContainer, nullptr, "GetTypedFragments", nullptr, nullptr, Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragments_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragments_Statics::PropPointers), sizeof(Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragments_Statics::ZxyrisContextContainer_eventGetTypedFragments_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragments_Statics::Function_MetaDataParams), Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragments_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragments_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragments_Statics::ZxyrisContextContainer_eventGetTypedFragments_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragments()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragments_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UZxyrisContextContainer);
	UClass* Z_Construct_UClass_UZxyrisContextContainer_NoRegister()
	{
		return UZxyrisContextContainer::StaticClass();
	}
	struct Z_Construct_UClass_UZxyrisContextContainer_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_ContextFragments_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ContextFragments_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ContextFragments;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UZxyrisContextContainer_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_ZxyrisGraph,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisContextContainer_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UZxyrisContextContainer_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UZxyrisContextContainer_AddFragment, "AddFragment" }, // 1686964628
		{ &Z_Construct_UFunction_UZxyrisContextContainer_CreateFragmentFor, "CreateFragmentFor" }, // 682414921
		{ &Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragment, "GetTypedFragment" }, // 2877277134
		{ &Z_Construct_UFunction_UZxyrisContextContainer_GetTypedFragments, "GetTypedFragments" }, // 63576382
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisContextContainer_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UZxyrisContextContainer_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Pin data\n" },
#endif
		{ "IncludePath", "Graph/ZxyrisContextContainer.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Graph/ZxyrisContextContainer.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Pin data" },
#endif
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UZxyrisContextContainer_Statics::NewProp_ContextFragments_Inner = { "ContextFragments", nullptr, (EPropertyFlags)0x0004000000020000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UZxyrisNodeContextualFragment_NoRegister, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UZxyrisContextContainer_Statics::NewProp_ContextFragments_MetaData[] = {
		{ "Category", "ZxyrisContextContainer" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Contextually relevant pieces that you system requires, your evaluation logic will use these\n" },
#endif
		{ "ModuleRelativePath", "Graph/ZxyrisContextContainer.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Contextually relevant pieces that you system requires, your evaluation logic will use these" },
#endif
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UZxyrisContextContainer_Statics::NewProp_ContextFragments = { "ContextFragments", nullptr, (EPropertyFlags)0x0014000000020015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UZxyrisContextContainer, ContextFragments), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisContextContainer_Statics::NewProp_ContextFragments_MetaData), Z_Construct_UClass_UZxyrisContextContainer_Statics::NewProp_ContextFragments_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UZxyrisContextContainer_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UZxyrisContextContainer_Statics::NewProp_ContextFragments_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UZxyrisContextContainer_Statics::NewProp_ContextFragments,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UZxyrisContextContainer_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UZxyrisContextContainer>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UZxyrisContextContainer_Statics::ClassParams = {
		&UZxyrisContextContainer::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UZxyrisContextContainer_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisContextContainer_Statics::PropPointers),
		0,
		0x001000A1u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisContextContainer_Statics::Class_MetaDataParams), Z_Construct_UClass_UZxyrisContextContainer_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisContextContainer_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UZxyrisContextContainer()
	{
		if (!Z_Registration_Info_UClass_UZxyrisContextContainer.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UZxyrisContextContainer.OuterSingleton, Z_Construct_UClass_UZxyrisContextContainer_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UZxyrisContextContainer.OuterSingleton;
	}
	template<> ZXYRISGRAPH_API UClass* StaticClass<UZxyrisContextContainer>()
	{
		return UZxyrisContextContainer::StaticClass();
	}
	UZxyrisContextContainer::UZxyrisContextContainer(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UZxyrisContextContainer);
	UZxyrisContextContainer::~UZxyrisContextContainer() {}
	struct Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisContextContainer_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisContextContainer_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UZxyrisContextContainer, UZxyrisContextContainer::StaticClass, TEXT("UZxyrisContextContainer"), &Z_Registration_Info_UClass_UZxyrisContextContainer, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UZxyrisContextContainer), 1362491218U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisContextContainer_h_2803231700(TEXT("/Script/ZxyrisGraph"),
		Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisContextContainer_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisContextContainer_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
