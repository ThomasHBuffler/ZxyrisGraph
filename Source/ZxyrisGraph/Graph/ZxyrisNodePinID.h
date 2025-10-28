// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ZxyrisNodePinID.generated.h"

class UZxyrisGraphNode;

// ID small struct that can be stored as copies, that act as references,and contain the data for resolving the pin
USTRUCT(BlueprintType)
struct FZxyrisPinID
{
	GENERATED_BODY()

	UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
	TWeakObjectPtr<UZxyrisGraphNode> OwningNode = nullptr;

	UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
	FName PinName = NAME_None;

	// Functions
	bool IsValid() const;
	
	FZxyrisPinID() {}

	FZxyrisPinID(UZxyrisGraphNode* InOwningNode, FName InPinName);

	// Comparators
	bool operator==(const FZxyrisPinID& Other) const;
	
	bool operator!=(const FZxyrisPinID& Other) const;

	// Hash
	friend uint32 GetTypeHash(const FZxyrisPinID& PinID);
};
