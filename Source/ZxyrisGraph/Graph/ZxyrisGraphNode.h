// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ZxyrisNodePin.h"
#include "ZxyrisGraphNode.generated.h"

UENUM(BlueprintType)
enum class ECreateNodePinResult : uint8
{
	InvalidName,
	PreExisting,
	Created,
};

// The underlying and exposed expression of a node.
UCLASS(Blueprintable, EditInlineNew, DefaultToInstanced)
class ZXYRISGRAPH_API UZxyrisGraphNode : public UZxyrisContextContainer
{
	GENERATED_BODY()

	virtual void BeginDestroy() override;
	
public:
	// An internal map if you don't need additional data, and only require directional mappings between things, this is enough.
	// Fragments are the simplest way to add any type of data to pins, without having to create specific pin or node types.
	// So create a node factory that builds the pin(s) based on any inputs you find useful, then
	// when you need to evaluate, you can use those fragments either one by one, or in sets to find the data you want.
	UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
	TMap<FName, UZxyrisPin*> PinMap;
	
	UFUNCTION(BlueprintCallable, CallInEditor)
	UZxyrisPin* CreateNodePin(ECreateNodePinResult& Result, FName PinName);

	UFUNCTION(BlueprintCallable, CallInEditor)
	UZxyrisPin* GetPin(FName PinName);
};