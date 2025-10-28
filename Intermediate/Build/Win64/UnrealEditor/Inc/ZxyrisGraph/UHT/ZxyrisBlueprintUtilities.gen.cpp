// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "ZxyrisGraph/Graph/ZxyrisBlueprintUtilities.h"
#include "ZxyrisGraph/Graph/ZxyrisNodePinID.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeZxyrisBlueprintUtilities() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
	UPackage* Z_Construct_UPackage__Script_ZxyrisGraph();
	ZXYRISGRAPH_API UClass* Z_Construct_UClass_UZxyrisBlueprintUtilities();
	ZXYRISGRAPH_API UClass* Z_Construct_UClass_UZxyrisBlueprintUtilities_NoRegister();
	ZXYRISGRAPH_API UClass* Z_Construct_UClass_UZxyrisPin_NoRegister();
	ZXYRISGRAPH_API UScriptStruct* Z_Construct_UScriptStruct_FZxyrisPinID();
// End Cross Module References
	DEFINE_FUNCTION(UZxyrisBlueprintUtilities::execResolvePinID)
	{
		P_GET_STRUCT(FZxyrisPinID,Z_Param_InID);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UZxyrisPin**)Z_Param__Result=UZxyrisBlueprintUtilities::ResolvePinID(Z_Param_InID);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UZxyrisBlueprintUtilities::execGetClassDefaultObject)
	{
		P_GET_OBJECT(UClass,Z_Param_Class);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UObject**)Z_Param__Result=UZxyrisBlueprintUtilities::GetClassDefaultObject(Z_Param_Class);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UZxyrisBlueprintUtilities::execGetBlueprintSubclassesOf)
	{
		P_GET_OBJECT(UClass,Z_Param_ParentClass);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<UClass*>*)Z_Param__Result=UZxyrisBlueprintUtilities::GetBlueprintSubclassesOf(Z_Param_ParentClass);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UZxyrisBlueprintUtilities::execGetAllSubclassNamesOf)
	{
		P_GET_OBJECT(UClass,Z_Param_ParentClass);
		P_GET_UBOOL(Z_Param_bIncludeAbstract);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<FString>*)Z_Param__Result=UZxyrisBlueprintUtilities::GetAllSubclassNamesOf(Z_Param_ParentClass,Z_Param_bIncludeAbstract);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UZxyrisBlueprintUtilities::execGetAllSubclassesOf)
	{
		P_GET_OBJECT(UClass,Z_Param_ParentClass);
		P_GET_UBOOL(Z_Param_bIncludeAbstract);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<UClass*>*)Z_Param__Result=UZxyrisBlueprintUtilities::GetAllSubclassesOf(Z_Param_ParentClass,Z_Param_bIncludeAbstract);
		P_NATIVE_END;
	}
	void UZxyrisBlueprintUtilities::StaticRegisterNativesUZxyrisBlueprintUtilities()
	{
		UClass* Class = UZxyrisBlueprintUtilities::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "GetAllSubclassesOf", &UZxyrisBlueprintUtilities::execGetAllSubclassesOf },
			{ "GetAllSubclassNamesOf", &UZxyrisBlueprintUtilities::execGetAllSubclassNamesOf },
			{ "GetBlueprintSubclassesOf", &UZxyrisBlueprintUtilities::execGetBlueprintSubclassesOf },
			{ "GetClassDefaultObject", &UZxyrisBlueprintUtilities::execGetClassDefaultObject },
			{ "ResolvePinID", &UZxyrisBlueprintUtilities::execResolvePinID },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassesOf_Statics
	{
		struct ZxyrisBlueprintUtilities_eventGetAllSubclassesOf_Parms
		{
			UClass* ParentClass;
			bool bIncludeAbstract;
			TArray<UClass*> ReturnValue;
		};
		static const UECodeGen_Private::FClassPropertyParams NewProp_ParentClass;
		static void NewProp_bIncludeAbstract_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIncludeAbstract;
		static const UECodeGen_Private::FClassPropertyParams NewProp_ReturnValue_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassesOf_Statics::NewProp_ParentClass = { "ParentClass", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisBlueprintUtilities_eventGetAllSubclassesOf_Parms, ParentClass), Z_Construct_UClass_UClass, Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
	void Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassesOf_Statics::NewProp_bIncludeAbstract_SetBit(void* Obj)
	{
		((ZxyrisBlueprintUtilities_eventGetAllSubclassesOf_Parms*)Obj)->bIncludeAbstract = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassesOf_Statics::NewProp_bIncludeAbstract = { "bIncludeAbstract", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ZxyrisBlueprintUtilities_eventGetAllSubclassesOf_Parms), &Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassesOf_Statics::NewProp_bIncludeAbstract_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassesOf_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UClass, Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassesOf_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisBlueprintUtilities_eventGetAllSubclassesOf_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassesOf_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassesOf_Statics::NewProp_ParentClass,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassesOf_Statics::NewProp_bIncludeAbstract,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassesOf_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassesOf_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassesOf_Statics::Function_MetaDataParams[] = {
		{ "Category", "Zxyris|Class Utilities" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Get all subclasses of a given class (C++ and Blueprint)\n" },
#endif
		{ "CPP_Default_bIncludeAbstract", "false" },
		{ "ModuleRelativePath", "Graph/ZxyrisBlueprintUtilities.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Get all subclasses of a given class (C++ and Blueprint)" },
#endif
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassesOf_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UZxyrisBlueprintUtilities, nullptr, "GetAllSubclassesOf", nullptr, nullptr, Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassesOf_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassesOf_Statics::PropPointers), sizeof(Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassesOf_Statics::ZxyrisBlueprintUtilities_eventGetAllSubclassesOf_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassesOf_Statics::Function_MetaDataParams), Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassesOf_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassesOf_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassesOf_Statics::ZxyrisBlueprintUtilities_eventGetAllSubclassesOf_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassesOf()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassesOf_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassNamesOf_Statics
	{
		struct ZxyrisBlueprintUtilities_eventGetAllSubclassNamesOf_Parms
		{
			UClass* ParentClass;
			bool bIncludeAbstract;
			TArray<FString> ReturnValue;
		};
		static const UECodeGen_Private::FClassPropertyParams NewProp_ParentClass;
		static void NewProp_bIncludeAbstract_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIncludeAbstract;
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassNamesOf_Statics::NewProp_ParentClass = { "ParentClass", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisBlueprintUtilities_eventGetAllSubclassNamesOf_Parms, ParentClass), Z_Construct_UClass_UClass, Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
	void Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassNamesOf_Statics::NewProp_bIncludeAbstract_SetBit(void* Obj)
	{
		((ZxyrisBlueprintUtilities_eventGetAllSubclassNamesOf_Parms*)Obj)->bIncludeAbstract = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassNamesOf_Statics::NewProp_bIncludeAbstract = { "bIncludeAbstract", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ZxyrisBlueprintUtilities_eventGetAllSubclassNamesOf_Parms), &Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassNamesOf_Statics::NewProp_bIncludeAbstract_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassNamesOf_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassNamesOf_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisBlueprintUtilities_eventGetAllSubclassNamesOf_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassNamesOf_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassNamesOf_Statics::NewProp_ParentClass,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassNamesOf_Statics::NewProp_bIncludeAbstract,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassNamesOf_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassNamesOf_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassNamesOf_Statics::Function_MetaDataParams[] = {
		{ "Category", "Zxyris|Class Utilities" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Get all subclass names (easier to display in UI)\n" },
#endif
		{ "CPP_Default_bIncludeAbstract", "false" },
		{ "ModuleRelativePath", "Graph/ZxyrisBlueprintUtilities.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Get all subclass names (easier to display in UI)" },
#endif
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassNamesOf_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UZxyrisBlueprintUtilities, nullptr, "GetAllSubclassNamesOf", nullptr, nullptr, Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassNamesOf_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassNamesOf_Statics::PropPointers), sizeof(Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassNamesOf_Statics::ZxyrisBlueprintUtilities_eventGetAllSubclassNamesOf_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassNamesOf_Statics::Function_MetaDataParams), Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassNamesOf_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassNamesOf_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassNamesOf_Statics::ZxyrisBlueprintUtilities_eventGetAllSubclassNamesOf_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassNamesOf()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassNamesOf_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetBlueprintSubclassesOf_Statics
	{
		struct ZxyrisBlueprintUtilities_eventGetBlueprintSubclassesOf_Parms
		{
			UClass* ParentClass;
			TArray<UClass*> ReturnValue;
		};
		static const UECodeGen_Private::FClassPropertyParams NewProp_ParentClass;
		static const UECodeGen_Private::FClassPropertyParams NewProp_ReturnValue_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetBlueprintSubclassesOf_Statics::NewProp_ParentClass = { "ParentClass", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisBlueprintUtilities_eventGetBlueprintSubclassesOf_Parms, ParentClass), Z_Construct_UClass_UClass, Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetBlueprintSubclassesOf_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UClass, Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetBlueprintSubclassesOf_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisBlueprintUtilities_eventGetBlueprintSubclassesOf_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetBlueprintSubclassesOf_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetBlueprintSubclassesOf_Statics::NewProp_ParentClass,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetBlueprintSubclassesOf_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetBlueprintSubclassesOf_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetBlueprintSubclassesOf_Statics::Function_MetaDataParams[] = {
		{ "Category", "Zxyris|Class Utilities" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Get all Blueprint-created subclasses specifically\n" },
#endif
		{ "ModuleRelativePath", "Graph/ZxyrisBlueprintUtilities.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Get all Blueprint-created subclasses specifically" },
#endif
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetBlueprintSubclassesOf_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UZxyrisBlueprintUtilities, nullptr, "GetBlueprintSubclassesOf", nullptr, nullptr, Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetBlueprintSubclassesOf_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetBlueprintSubclassesOf_Statics::PropPointers), sizeof(Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetBlueprintSubclassesOf_Statics::ZxyrisBlueprintUtilities_eventGetBlueprintSubclassesOf_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetBlueprintSubclassesOf_Statics::Function_MetaDataParams), Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetBlueprintSubclassesOf_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetBlueprintSubclassesOf_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetBlueprintSubclassesOf_Statics::ZxyrisBlueprintUtilities_eventGetBlueprintSubclassesOf_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetBlueprintSubclassesOf()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetBlueprintSubclassesOf_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetClassDefaultObject_Statics
	{
		struct ZxyrisBlueprintUtilities_eventGetClassDefaultObject_Parms
		{
			UClass* Class;
			UObject* ReturnValue;
		};
		static const UECodeGen_Private::FClassPropertyParams NewProp_Class;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetClassDefaultObject_Statics::NewProp_Class = { "Class", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisBlueprintUtilities_eventGetClassDefaultObject_Parms, Class), Z_Construct_UClass_UClass, Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetClassDefaultObject_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisBlueprintUtilities_eventGetClassDefaultObject_Parms, ReturnValue), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetClassDefaultObject_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetClassDefaultObject_Statics::NewProp_Class,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetClassDefaultObject_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetClassDefaultObject_Statics::Function_MetaDataParams[] = {
		{ "Category", "Zxyris|Class Utilities" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Get default object for a class (useful for reading default values)\n" },
#endif
		{ "ModuleRelativePath", "Graph/ZxyrisBlueprintUtilities.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Get default object for a class (useful for reading default values)" },
#endif
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetClassDefaultObject_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UZxyrisBlueprintUtilities, nullptr, "GetClassDefaultObject", nullptr, nullptr, Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetClassDefaultObject_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetClassDefaultObject_Statics::PropPointers), sizeof(Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetClassDefaultObject_Statics::ZxyrisBlueprintUtilities_eventGetClassDefaultObject_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetClassDefaultObject_Statics::Function_MetaDataParams), Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetClassDefaultObject_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetClassDefaultObject_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetClassDefaultObject_Statics::ZxyrisBlueprintUtilities_eventGetClassDefaultObject_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetClassDefaultObject()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetClassDefaultObject_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UZxyrisBlueprintUtilities_ResolvePinID_Statics
	{
		struct ZxyrisBlueprintUtilities_eventResolvePinID_Parms
		{
			FZxyrisPinID InID;
			UZxyrisPin* ReturnValue;
		};
		static const UECodeGen_Private::FStructPropertyParams NewProp_InID;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UZxyrisBlueprintUtilities_ResolvePinID_Statics::NewProp_InID = { "InID", nullptr, (EPropertyFlags)0x0010008000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisBlueprintUtilities_eventResolvePinID_Parms, InID), Z_Construct_UScriptStruct_FZxyrisPinID, METADATA_PARAMS(0, nullptr) }; // 3960594514
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UZxyrisBlueprintUtilities_ResolvePinID_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisBlueprintUtilities_eventResolvePinID_Parms, ReturnValue), Z_Construct_UClass_UZxyrisPin_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UZxyrisBlueprintUtilities_ResolvePinID_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisBlueprintUtilities_ResolvePinID_Statics::NewProp_InID,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisBlueprintUtilities_ResolvePinID_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisBlueprintUtilities_ResolvePinID_Statics::Function_MetaDataParams[] = {
		{ "Category", "Zxyris|Class Utilities" },
		{ "ModuleRelativePath", "Graph/ZxyrisBlueprintUtilities.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UZxyrisBlueprintUtilities_ResolvePinID_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UZxyrisBlueprintUtilities, nullptr, "ResolvePinID", nullptr, nullptr, Z_Construct_UFunction_UZxyrisBlueprintUtilities_ResolvePinID_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisBlueprintUtilities_ResolvePinID_Statics::PropPointers), sizeof(Z_Construct_UFunction_UZxyrisBlueprintUtilities_ResolvePinID_Statics::ZxyrisBlueprintUtilities_eventResolvePinID_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisBlueprintUtilities_ResolvePinID_Statics::Function_MetaDataParams), Z_Construct_UFunction_UZxyrisBlueprintUtilities_ResolvePinID_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisBlueprintUtilities_ResolvePinID_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UZxyrisBlueprintUtilities_ResolvePinID_Statics::ZxyrisBlueprintUtilities_eventResolvePinID_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UZxyrisBlueprintUtilities_ResolvePinID()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UZxyrisBlueprintUtilities_ResolvePinID_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UZxyrisBlueprintUtilities);
	UClass* Z_Construct_UClass_UZxyrisBlueprintUtilities_NoRegister()
	{
		return UZxyrisBlueprintUtilities::StaticClass();
	}
	struct Z_Construct_UClass_UZxyrisBlueprintUtilities_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UZxyrisBlueprintUtilities_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
		(UObject* (*)())Z_Construct_UPackage__Script_ZxyrisGraph,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisBlueprintUtilities_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UZxyrisBlueprintUtilities_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassesOf, "GetAllSubclassesOf" }, // 1312177629
		{ &Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetAllSubclassNamesOf, "GetAllSubclassNamesOf" }, // 1542095626
		{ &Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetBlueprintSubclassesOf, "GetBlueprintSubclassesOf" }, // 3787285305
		{ &Z_Construct_UFunction_UZxyrisBlueprintUtilities_GetClassDefaultObject, "GetClassDefaultObject" }, // 2524593172
		{ &Z_Construct_UFunction_UZxyrisBlueprintUtilities_ResolvePinID, "ResolvePinID" }, // 3370390419
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisBlueprintUtilities_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UZxyrisBlueprintUtilities_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "Graph/ZxyrisBlueprintUtilities.h" },
		{ "ModuleRelativePath", "Graph/ZxyrisBlueprintUtilities.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UZxyrisBlueprintUtilities_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UZxyrisBlueprintUtilities>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UZxyrisBlueprintUtilities_Statics::ClassParams = {
		&UZxyrisBlueprintUtilities::StaticClass,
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
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisBlueprintUtilities_Statics::Class_MetaDataParams), Z_Construct_UClass_UZxyrisBlueprintUtilities_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_UZxyrisBlueprintUtilities()
	{
		if (!Z_Registration_Info_UClass_UZxyrisBlueprintUtilities.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UZxyrisBlueprintUtilities.OuterSingleton, Z_Construct_UClass_UZxyrisBlueprintUtilities_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UZxyrisBlueprintUtilities.OuterSingleton;
	}
	template<> ZXYRISGRAPH_API UClass* StaticClass<UZxyrisBlueprintUtilities>()
	{
		return UZxyrisBlueprintUtilities::StaticClass();
	}
	UZxyrisBlueprintUtilities::UZxyrisBlueprintUtilities(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UZxyrisBlueprintUtilities);
	UZxyrisBlueprintUtilities::~UZxyrisBlueprintUtilities() {}
	struct Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisBlueprintUtilities_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisBlueprintUtilities_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UZxyrisBlueprintUtilities, UZxyrisBlueprintUtilities::StaticClass, TEXT("UZxyrisBlueprintUtilities"), &Z_Registration_Info_UClass_UZxyrisBlueprintUtilities, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UZxyrisBlueprintUtilities), 3895430393U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisBlueprintUtilities_h_1717352193(TEXT("/Script/ZxyrisGraph"),
		Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisBlueprintUtilities_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisBlueprintUtilities_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
