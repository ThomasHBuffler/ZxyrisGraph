// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "ZxyrisGraph/Graph/ZxyrisNodePin.h"
#include "ZxyrisGraph/Graph/ZxyrisNodePinID.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeZxyrisNodePin() {}
// Cross Module References
	UPackage* Z_Construct_UPackage__Script_ZxyrisGraph();
	ZXYRISGRAPH_API UClass* Z_Construct_UClass_UZxyrisContextContainer();
	ZXYRISGRAPH_API UClass* Z_Construct_UClass_UZxyrisPin();
	ZXYRISGRAPH_API UClass* Z_Construct_UClass_UZxyrisPin_NoRegister();
	ZXYRISGRAPH_API UScriptStruct* Z_Construct_UScriptStruct_FZxyrisPinID();
// End Cross Module References
	DEFINE_FUNCTION(UZxyrisPin::execIsConnectedTo)
	{
		P_GET_OBJECT(UZxyrisPin,Z_Param_OtherPin);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsConnectedTo(Z_Param_OtherPin);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UZxyrisPin::execBreakConnection)
	{
		P_GET_OBJECT(UZxyrisPin,Z_Param_OtherPin);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->BreakConnection(Z_Param_OtherPin);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UZxyrisPin::execConnectTo)
	{
		P_GET_OBJECT(UZxyrisPin,Z_Param_OtherPin);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ConnectTo(Z_Param_OtherPin);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UZxyrisPin::execIsEqualByID)
	{
		P_GET_OBJECT(UZxyrisPin,Z_Param_OtherPin);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsEqualByID(Z_Param_OtherPin);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UZxyrisPin::execSetID)
	{
		P_GET_STRUCT(FZxyrisPinID,Z_Param_InID);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->SetID(Z_Param_InID);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UZxyrisPin::execIsValidPin)
	{
		P_GET_OBJECT(UZxyrisPin,Z_Param_Pin);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=UZxyrisPin::IsValidPin(Z_Param_Pin);
		P_NATIVE_END;
	}
	void UZxyrisPin::StaticRegisterNativesUZxyrisPin()
	{
		UClass* Class = UZxyrisPin::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "BreakConnection", &UZxyrisPin::execBreakConnection },
			{ "ConnectTo", &UZxyrisPin::execConnectTo },
			{ "IsConnectedTo", &UZxyrisPin::execIsConnectedTo },
			{ "IsEqualByID", &UZxyrisPin::execIsEqualByID },
			{ "IsValidPin", &UZxyrisPin::execIsValidPin },
			{ "SetID", &UZxyrisPin::execSetID },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UZxyrisPin_BreakConnection_Statics
	{
		struct ZxyrisPin_eventBreakConnection_Parms
		{
			UZxyrisPin* OtherPin;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_OtherPin;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UZxyrisPin_BreakConnection_Statics::NewProp_OtherPin = { "OtherPin", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisPin_eventBreakConnection_Parms, OtherPin), Z_Construct_UClass_UZxyrisPin_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UZxyrisPin_BreakConnection_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisPin_BreakConnection_Statics::NewProp_OtherPin,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisPin_BreakConnection_Statics::Function_MetaDataParams[] = {
		{ "Category", "ZxyrisPin" },
		{ "ModuleRelativePath", "Graph/ZxyrisNodePin.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UZxyrisPin_BreakConnection_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UZxyrisPin, nullptr, "BreakConnection", nullptr, nullptr, Z_Construct_UFunction_UZxyrisPin_BreakConnection_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisPin_BreakConnection_Statics::PropPointers), sizeof(Z_Construct_UFunction_UZxyrisPin_BreakConnection_Statics::ZxyrisPin_eventBreakConnection_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisPin_BreakConnection_Statics::Function_MetaDataParams), Z_Construct_UFunction_UZxyrisPin_BreakConnection_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisPin_BreakConnection_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UZxyrisPin_BreakConnection_Statics::ZxyrisPin_eventBreakConnection_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UZxyrisPin_BreakConnection()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UZxyrisPin_BreakConnection_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UZxyrisPin_ConnectTo_Statics
	{
		struct ZxyrisPin_eventConnectTo_Parms
		{
			UZxyrisPin* OtherPin;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_OtherPin;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UZxyrisPin_ConnectTo_Statics::NewProp_OtherPin = { "OtherPin", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisPin_eventConnectTo_Parms, OtherPin), Z_Construct_UClass_UZxyrisPin_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UZxyrisPin_ConnectTo_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisPin_ConnectTo_Statics::NewProp_OtherPin,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisPin_ConnectTo_Statics::Function_MetaDataParams[] = {
		{ "Category", "ZxyrisPin" },
		{ "ModuleRelativePath", "Graph/ZxyrisNodePin.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UZxyrisPin_ConnectTo_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UZxyrisPin, nullptr, "ConnectTo", nullptr, nullptr, Z_Construct_UFunction_UZxyrisPin_ConnectTo_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisPin_ConnectTo_Statics::PropPointers), sizeof(Z_Construct_UFunction_UZxyrisPin_ConnectTo_Statics::ZxyrisPin_eventConnectTo_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisPin_ConnectTo_Statics::Function_MetaDataParams), Z_Construct_UFunction_UZxyrisPin_ConnectTo_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisPin_ConnectTo_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UZxyrisPin_ConnectTo_Statics::ZxyrisPin_eventConnectTo_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UZxyrisPin_ConnectTo()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UZxyrisPin_ConnectTo_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UZxyrisPin_IsConnectedTo_Statics
	{
		struct ZxyrisPin_eventIsConnectedTo_Parms
		{
			const UZxyrisPin* OtherPin;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OtherPin_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_OtherPin;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisPin_IsConnectedTo_Statics::NewProp_OtherPin_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UZxyrisPin_IsConnectedTo_Statics::NewProp_OtherPin = { "OtherPin", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisPin_eventIsConnectedTo_Parms, OtherPin), Z_Construct_UClass_UZxyrisPin_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisPin_IsConnectedTo_Statics::NewProp_OtherPin_MetaData), Z_Construct_UFunction_UZxyrisPin_IsConnectedTo_Statics::NewProp_OtherPin_MetaData) };
	void Z_Construct_UFunction_UZxyrisPin_IsConnectedTo_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((ZxyrisPin_eventIsConnectedTo_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UZxyrisPin_IsConnectedTo_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ZxyrisPin_eventIsConnectedTo_Parms), &Z_Construct_UFunction_UZxyrisPin_IsConnectedTo_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UZxyrisPin_IsConnectedTo_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisPin_IsConnectedTo_Statics::NewProp_OtherPin,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisPin_IsConnectedTo_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisPin_IsConnectedTo_Statics::Function_MetaDataParams[] = {
		{ "Category", "ZxyrisPin" },
		{ "ModuleRelativePath", "Graph/ZxyrisNodePin.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UZxyrisPin_IsConnectedTo_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UZxyrisPin, nullptr, "IsConnectedTo", nullptr, nullptr, Z_Construct_UFunction_UZxyrisPin_IsConnectedTo_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisPin_IsConnectedTo_Statics::PropPointers), sizeof(Z_Construct_UFunction_UZxyrisPin_IsConnectedTo_Statics::ZxyrisPin_eventIsConnectedTo_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisPin_IsConnectedTo_Statics::Function_MetaDataParams), Z_Construct_UFunction_UZxyrisPin_IsConnectedTo_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisPin_IsConnectedTo_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UZxyrisPin_IsConnectedTo_Statics::ZxyrisPin_eventIsConnectedTo_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UZxyrisPin_IsConnectedTo()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UZxyrisPin_IsConnectedTo_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UZxyrisPin_IsEqualByID_Statics
	{
		struct ZxyrisPin_eventIsEqualByID_Parms
		{
			const UZxyrisPin* OtherPin;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OtherPin_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_OtherPin;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisPin_IsEqualByID_Statics::NewProp_OtherPin_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UZxyrisPin_IsEqualByID_Statics::NewProp_OtherPin = { "OtherPin", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisPin_eventIsEqualByID_Parms, OtherPin), Z_Construct_UClass_UZxyrisPin_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisPin_IsEqualByID_Statics::NewProp_OtherPin_MetaData), Z_Construct_UFunction_UZxyrisPin_IsEqualByID_Statics::NewProp_OtherPin_MetaData) };
	void Z_Construct_UFunction_UZxyrisPin_IsEqualByID_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((ZxyrisPin_eventIsEqualByID_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UZxyrisPin_IsEqualByID_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ZxyrisPin_eventIsEqualByID_Parms), &Z_Construct_UFunction_UZxyrisPin_IsEqualByID_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UZxyrisPin_IsEqualByID_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisPin_IsEqualByID_Statics::NewProp_OtherPin,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisPin_IsEqualByID_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisPin_IsEqualByID_Statics::Function_MetaDataParams[] = {
		{ "Category", "ZxyrisPin" },
		{ "ModuleRelativePath", "Graph/ZxyrisNodePin.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UZxyrisPin_IsEqualByID_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UZxyrisPin, nullptr, "IsEqualByID", nullptr, nullptr, Z_Construct_UFunction_UZxyrisPin_IsEqualByID_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisPin_IsEqualByID_Statics::PropPointers), sizeof(Z_Construct_UFunction_UZxyrisPin_IsEqualByID_Statics::ZxyrisPin_eventIsEqualByID_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisPin_IsEqualByID_Statics::Function_MetaDataParams), Z_Construct_UFunction_UZxyrisPin_IsEqualByID_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisPin_IsEqualByID_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UZxyrisPin_IsEqualByID_Statics::ZxyrisPin_eventIsEqualByID_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UZxyrisPin_IsEqualByID()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UZxyrisPin_IsEqualByID_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UZxyrisPin_IsValidPin_Statics
	{
		struct ZxyrisPin_eventIsValidPin_Parms
		{
			const UZxyrisPin* Pin;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Pin_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Pin;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisPin_IsValidPin_Statics::NewProp_Pin_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UZxyrisPin_IsValidPin_Statics::NewProp_Pin = { "Pin", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisPin_eventIsValidPin_Parms, Pin), Z_Construct_UClass_UZxyrisPin_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisPin_IsValidPin_Statics::NewProp_Pin_MetaData), Z_Construct_UFunction_UZxyrisPin_IsValidPin_Statics::NewProp_Pin_MetaData) };
	void Z_Construct_UFunction_UZxyrisPin_IsValidPin_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((ZxyrisPin_eventIsValidPin_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UZxyrisPin_IsValidPin_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ZxyrisPin_eventIsValidPin_Parms), &Z_Construct_UFunction_UZxyrisPin_IsValidPin_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UZxyrisPin_IsValidPin_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisPin_IsValidPin_Statics::NewProp_Pin,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisPin_IsValidPin_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisPin_IsValidPin_Statics::Function_MetaDataParams[] = {
		{ "Category", "ZxyrisPin" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Does it have an owning node and a valid ID name?\n" },
#endif
		{ "ModuleRelativePath", "Graph/ZxyrisNodePin.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Does it have an owning node and a valid ID name?" },
#endif
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UZxyrisPin_IsValidPin_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UZxyrisPin, nullptr, "IsValidPin", nullptr, nullptr, Z_Construct_UFunction_UZxyrisPin_IsValidPin_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisPin_IsValidPin_Statics::PropPointers), sizeof(Z_Construct_UFunction_UZxyrisPin_IsValidPin_Statics::ZxyrisPin_eventIsValidPin_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisPin_IsValidPin_Statics::Function_MetaDataParams), Z_Construct_UFunction_UZxyrisPin_IsValidPin_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisPin_IsValidPin_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UZxyrisPin_IsValidPin_Statics::ZxyrisPin_eventIsValidPin_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UZxyrisPin_IsValidPin()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UZxyrisPin_IsValidPin_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UZxyrisPin_SetID_Statics
	{
		struct ZxyrisPin_eventSetID_Parms
		{
			FZxyrisPinID InID;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_InID_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_InID;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisPin_SetID_Statics::NewProp_InID_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UZxyrisPin_SetID_Statics::NewProp_InID = { "InID", nullptr, (EPropertyFlags)0x0010008000000082, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ZxyrisPin_eventSetID_Parms, InID), Z_Construct_UScriptStruct_FZxyrisPinID, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisPin_SetID_Statics::NewProp_InID_MetaData), Z_Construct_UFunction_UZxyrisPin_SetID_Statics::NewProp_InID_MetaData) }; // 3960594514
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UZxyrisPin_SetID_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UZxyrisPin_SetID_Statics::NewProp_InID,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UZxyrisPin_SetID_Statics::Function_MetaDataParams[] = {
		{ "Category", "ZxyrisPin" },
		{ "ModuleRelativePath", "Graph/ZxyrisNodePin.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UZxyrisPin_SetID_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UZxyrisPin, nullptr, "SetID", nullptr, nullptr, Z_Construct_UFunction_UZxyrisPin_SetID_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisPin_SetID_Statics::PropPointers), sizeof(Z_Construct_UFunction_UZxyrisPin_SetID_Statics::ZxyrisPin_eventSetID_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisPin_SetID_Statics::Function_MetaDataParams), Z_Construct_UFunction_UZxyrisPin_SetID_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UZxyrisPin_SetID_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UZxyrisPin_SetID_Statics::ZxyrisPin_eventSetID_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UZxyrisPin_SetID()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UZxyrisPin_SetID_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UZxyrisPin);
	UClass* Z_Construct_UClass_UZxyrisPin_NoRegister()
	{
		return UZxyrisPin::StaticClass();
	}
	struct Z_Construct_UClass_UZxyrisPin_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ID_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_ID;
		static const UECodeGen_Private::FStructPropertyParams NewProp_Connections_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Connections_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Connections;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UZxyrisPin_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UZxyrisContextContainer,
		(UObject* (*)())Z_Construct_UPackage__Script_ZxyrisGraph,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisPin_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UZxyrisPin_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UZxyrisPin_BreakConnection, "BreakConnection" }, // 1165629028
		{ &Z_Construct_UFunction_UZxyrisPin_ConnectTo, "ConnectTo" }, // 1923155870
		{ &Z_Construct_UFunction_UZxyrisPin_IsConnectedTo, "IsConnectedTo" }, // 3722182509
		{ &Z_Construct_UFunction_UZxyrisPin_IsEqualByID, "IsEqualByID" }, // 4063379615
		{ &Z_Construct_UFunction_UZxyrisPin_IsValidPin, "IsValidPin" }, // 2105134502
		{ &Z_Construct_UFunction_UZxyrisPin_SetID, "SetID" }, // 3312965250
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisPin_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UZxyrisPin_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Pin data\n" },
#endif
		{ "IncludePath", "Graph/ZxyrisNodePin.h" },
		{ "ModuleRelativePath", "Graph/ZxyrisNodePin.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Pin data" },
#endif
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UZxyrisPin_Statics::NewProp_ID_MetaData[] = {
		{ "Category", "ZxyrisPin" },
		{ "ModuleRelativePath", "Graph/ZxyrisNodePin.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UZxyrisPin_Statics::NewProp_ID = { "ID", nullptr, (EPropertyFlags)0x0010008000020005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UZxyrisPin, ID), Z_Construct_UScriptStruct_FZxyrisPinID, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisPin_Statics::NewProp_ID_MetaData), Z_Construct_UClass_UZxyrisPin_Statics::NewProp_ID_MetaData) }; // 3960594514
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UZxyrisPin_Statics::NewProp_Connections_Inner = { "Connections", nullptr, (EPropertyFlags)0x0000008000020000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FZxyrisPinID, METADATA_PARAMS(0, nullptr) }; // 3960594514
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UZxyrisPin_Statics::NewProp_Connections_MetaData[] = {
		{ "Category", "ZxyrisPin" },
		{ "ModuleRelativePath", "Graph/ZxyrisNodePin.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UZxyrisPin_Statics::NewProp_Connections = { "Connections", nullptr, (EPropertyFlags)0x0010008000020005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UZxyrisPin, Connections), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisPin_Statics::NewProp_Connections_MetaData), Z_Construct_UClass_UZxyrisPin_Statics::NewProp_Connections_MetaData) }; // 3960594514
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UZxyrisPin_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UZxyrisPin_Statics::NewProp_ID,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UZxyrisPin_Statics::NewProp_Connections_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UZxyrisPin_Statics::NewProp_Connections,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UZxyrisPin_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UZxyrisPin>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UZxyrisPin_Statics::ClassParams = {
		&UZxyrisPin::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UZxyrisPin_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisPin_Statics::PropPointers),
		0,
		0x009000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisPin_Statics::Class_MetaDataParams), Z_Construct_UClass_UZxyrisPin_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UZxyrisPin_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UZxyrisPin()
	{
		if (!Z_Registration_Info_UClass_UZxyrisPin.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UZxyrisPin.OuterSingleton, Z_Construct_UClass_UZxyrisPin_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UZxyrisPin.OuterSingleton;
	}
	template<> ZXYRISGRAPH_API UClass* StaticClass<UZxyrisPin>()
	{
		return UZxyrisPin::StaticClass();
	}
	UZxyrisPin::UZxyrisPin(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UZxyrisPin);
	UZxyrisPin::~UZxyrisPin() {}
	struct Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePin_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePin_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UZxyrisPin, UZxyrisPin::StaticClass, TEXT("UZxyrisPin"), &Z_Registration_Info_UClass_UZxyrisPin, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UZxyrisPin), 369919367U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePin_h_3908525705(TEXT("/Script/ZxyrisGraph"),
		Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePin_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePin_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
