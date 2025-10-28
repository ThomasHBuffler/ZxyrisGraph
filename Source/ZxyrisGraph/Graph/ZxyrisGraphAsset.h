// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ZxyrisGraphNode.h"
#include "ZxyrisGraphAsset.generated.h"

// A runtime and editor time representation of the graph.
// You may want to interpret data differently in witch case you can create a unique serialization method 
UCLASS(Abstract, Blueprintable)
class ZXYRISGRAPH_API UZxyrisGraphAsset : public UObject
{
	GENERATED_BODY()

public:
	// Serialized data, this ensures the pointers are saved, so you can use the data
	UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
	TArray<TObjectPtr<UZxyrisGraphNode>> AllNodes;

	// Now, you should define what your graph needs for context, in the case of a simple parent -> Child, tree mapping graph
	// you'd use the headless node or nodes (If you have more than one entry for some reason.
	// Then at runtime you can create functions to evaluate data on this graph, based on anything you want.
	// You could define a more optimal storage for relevant data here as well, so for the tree view you may maintain both entry nodes and map of connections since the only
	// data you get from the graph is the relationships between literal, the node represents the literal, whole connections represent the relationship.
	// then you can crawl the data effectively during the point where you evaluate the data. Or just copy paste the data containters to the system that uses the internal representation.
	// You could, of course, also manually evaluate each time, or once and store it elsewhere, so choose what your system needs.

	
};

// The menu entry, searchable and categorized
USTRUCT(BlueprintType)
struct FZxyrisNodeLiteralDefinition
{
	GENERATED_BODY()
 
	// User-facing display name
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FText DisplayName;
    
	// Category path (e.g., "Flow Control|Branching")
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FText Category; 
    
	// Optional: Searchable keywords
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FText Keywords;
};

// Typed literal (Actual, variant) 
USTRUCT(BlueprintType)
struct FZxyrisNodeLiteralTyped
{
	GENERATED_BODY()
 
	// Literal type
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FName Name; 
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FZxyrisNodeLiteralDefinition Entry;
};

USTRUCT(BlueprintType)
struct FZxyrisPinConnectionResponse
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
	bool bConnectable = false;

	// Hopefully this is clear enough for the hint box, may add like a icon or something later and maybe a color too
	UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
	FText Reason;
};

USTRUCT(BlueprintType)
struct FZxyrisNodeLiterals
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
	TArray<FZxyrisNodeLiteralTyped> Literals;
};




// Literals are any identifiable, useful 'thing/s' you want to map through relationships, The node can be the literal, or pins can represent, Or the node could be configurable.
// Or even strange things, you may store the literal as some unique node interdependence, like a neural net or something.
// You need to maintain a typed literal -> any amount of thing you use to build or set it up, For example, you may use a IMC representation.
UCLASS(Abstract, Blueprintable)
class ZXYRISGRAPH_API UZxyrisGraphLiterals : public UObject
{
	GENERATED_BODY()
	
public: 
	// The base representation, before definition is applied
	UFUNCTION(BlueprintImplementableEvent, BlueprintPure, CallInEditor)
	TSet<FName> GetLiteralTypes();
  
	// The base representation, before definition is applied  
	UFUNCTION(BlueprintImplementableEvent, BlueprintPure, CallInEditor)
	TMap<FName, FZxyrisNodeLiterals> GetTypedLiterals();

	// Factory method: actually construct/spawn the literal in the graph
	UFUNCTION(BlueprintImplementableEvent, CallInEditor)
	UZxyrisGraphNode* ConstructNode(const FName LiteralType, const FName LiteralID); 
};