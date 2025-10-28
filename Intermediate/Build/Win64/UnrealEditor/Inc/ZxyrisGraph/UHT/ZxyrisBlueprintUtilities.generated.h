// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Graph/ZxyrisBlueprintUtilities.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UObject;
class UZxyrisPin;
struct FZxyrisPinID;
#ifdef ZXYRISGRAPH_ZxyrisBlueprintUtilities_generated_h
#error "ZxyrisBlueprintUtilities.generated.h already included, missing '#pragma once' in ZxyrisBlueprintUtilities.h"
#endif
#define ZXYRISGRAPH_ZxyrisBlueprintUtilities_generated_h

#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisBlueprintUtilities_h_15_SPARSE_DATA
#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisBlueprintUtilities_h_15_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisBlueprintUtilities_h_15_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisBlueprintUtilities_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execResolvePinID); \
	DECLARE_FUNCTION(execGetClassDefaultObject); \
	DECLARE_FUNCTION(execGetBlueprintSubclassesOf); \
	DECLARE_FUNCTION(execGetAllSubclassNamesOf); \
	DECLARE_FUNCTION(execGetAllSubclassesOf);


#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisBlueprintUtilities_h_15_ACCESSORS
#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisBlueprintUtilities_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUZxyrisBlueprintUtilities(); \
	friend struct Z_Construct_UClass_UZxyrisBlueprintUtilities_Statics; \
public: \
	DECLARE_CLASS(UZxyrisBlueprintUtilities, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/ZxyrisGraph"), NO_API) \
	DECLARE_SERIALIZER(UZxyrisBlueprintUtilities)


#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisBlueprintUtilities_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UZxyrisBlueprintUtilities(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UZxyrisBlueprintUtilities(UZxyrisBlueprintUtilities&&); \
	NO_API UZxyrisBlueprintUtilities(const UZxyrisBlueprintUtilities&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UZxyrisBlueprintUtilities); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UZxyrisBlueprintUtilities); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UZxyrisBlueprintUtilities) \
	NO_API virtual ~UZxyrisBlueprintUtilities();


#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisBlueprintUtilities_h_12_PROLOG
#define FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisBlueprintUtilities_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisBlueprintUtilities_h_15_SPARSE_DATA \
	FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisBlueprintUtilities_h_15_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisBlueprintUtilities_h_15_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisBlueprintUtilities_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisBlueprintUtilities_h_15_ACCESSORS \
	FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisBlueprintUtilities_h_15_INCLASS_NO_PURE_DECLS \
	FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisBlueprintUtilities_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> ZXYRISGRAPH_API UClass* StaticClass<class UZxyrisBlueprintUtilities>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_GithubNew_LyraModularized_Plugins_Zxyris_Source_ZxyrisGraph_Graph_ZxyrisBlueprintUtilities_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
