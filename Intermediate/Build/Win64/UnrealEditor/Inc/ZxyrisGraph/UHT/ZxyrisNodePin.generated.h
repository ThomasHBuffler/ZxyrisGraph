// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Graph/ZxyrisNodePin.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UZxyrisPin;
struct FZxyrisPinID;
#ifdef ZXYRISGRAPH_ZxyrisNodePin_generated_h
#error "ZxyrisNodePin.generated.h already included, missing '#pragma once' in ZxyrisNodePin.h"
#endif
#define ZXYRISGRAPH_ZxyrisNodePin_generated_h

#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePin_h_14_SPARSE_DATA
#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePin_h_14_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePin_h_14_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePin_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execIsConnectedTo); \
	DECLARE_FUNCTION(execBreakConnection); \
	DECLARE_FUNCTION(execConnectTo); \
	DECLARE_FUNCTION(execIsEqualByID); \
	DECLARE_FUNCTION(execSetID); \
	DECLARE_FUNCTION(execIsValidPin);


#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePin_h_14_ACCESSORS
#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePin_h_14_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUZxyrisPin(); \
	friend struct Z_Construct_UClass_UZxyrisPin_Statics; \
public: \
	DECLARE_CLASS(UZxyrisPin, UZxyrisContextContainer, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/ZxyrisGraph"), NO_API) \
	DECLARE_SERIALIZER(UZxyrisPin)


#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePin_h_14_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UZxyrisPin(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UZxyrisPin(UZxyrisPin&&); \
	NO_API UZxyrisPin(const UZxyrisPin&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UZxyrisPin); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UZxyrisPin); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UZxyrisPin) \
	NO_API virtual ~UZxyrisPin();


#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePin_h_11_PROLOG
#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePin_h_14_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePin_h_14_SPARSE_DATA \
	FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePin_h_14_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePin_h_14_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePin_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePin_h_14_ACCESSORS \
	FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePin_h_14_INCLASS_NO_PURE_DECLS \
	FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePin_h_14_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> ZXYRISGRAPH_API UClass* StaticClass<class UZxyrisPin>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisNodePin_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
