// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Graph/ZxyrisGraphNode.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UZxyrisPin;
enum class ECreateNodePinResult : uint8;
#ifdef ZXYRISGRAPH_ZxyrisGraphNode_generated_h
#error "ZxyrisGraphNode.generated.h already included, missing '#pragma once' in ZxyrisGraphNode.h"
#endif
#define ZXYRISGRAPH_ZxyrisGraphNode_generated_h

#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphNode_h_21_SPARSE_DATA
#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphNode_h_21_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphNode_h_21_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphNode_h_21_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetPin); \
	DECLARE_FUNCTION(execCreateNodePin);


#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphNode_h_21_ACCESSORS
#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphNode_h_21_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUZxyrisGraphNode(); \
	friend struct Z_Construct_UClass_UZxyrisGraphNode_Statics; \
public: \
	DECLARE_CLASS(UZxyrisGraphNode, UZxyrisContextContainer, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/ZxyrisGraph"), NO_API) \
	DECLARE_SERIALIZER(UZxyrisGraphNode)


#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphNode_h_21_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UZxyrisGraphNode(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UZxyrisGraphNode(UZxyrisGraphNode&&); \
	NO_API UZxyrisGraphNode(const UZxyrisGraphNode&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UZxyrisGraphNode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UZxyrisGraphNode); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UZxyrisGraphNode) \
	NO_API virtual ~UZxyrisGraphNode();


#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphNode_h_18_PROLOG
#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphNode_h_21_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphNode_h_21_SPARSE_DATA \
	FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphNode_h_21_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphNode_h_21_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphNode_h_21_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphNode_h_21_ACCESSORS \
	FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphNode_h_21_INCLASS_NO_PURE_DECLS \
	FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphNode_h_21_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> ZXYRISGRAPH_API UClass* StaticClass<class UZxyrisGraphNode>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisGraphNode_h


#define FOREACH_ENUM_ECREATENODEPINRESULT(op) \
	op(ECreateNodePinResult::InvalidName) \
	op(ECreateNodePinResult::PreExisting) \
	op(ECreateNodePinResult::Created) 

enum class ECreateNodePinResult : uint8;
template<> struct TIsUEnumClass<ECreateNodePinResult> { enum { Value = true }; };
template<> ZXYRISGRAPH_API UEnum* StaticEnum<ECreateNodePinResult>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
