// Fill out your copyright notice in the Description page of Project Settings.

#include "ZxyrisNodePinID.h"
//#include "ZxyrisGraphNode.h"

FZxyrisPinID::FZxyrisPinID(UZxyrisGraphNode* InOwningNode, FName InPinName)
	: OwningNode(InOwningNode), PinName(InPinName) {}

bool FZxyrisPinID::IsValid() const
{
	return OwningNode.IsValid() && PinName != NAME_None;
}

bool FZxyrisPinID::operator==(const FZxyrisPinID& Other) const
{
	return OwningNode == Other.OwningNode && PinName == Other.PinName;
}

bool FZxyrisPinID::operator!=(const FZxyrisPinID& Other) const
{
	return !(*this == Other);
}

uint32 GetTypeHash(const FZxyrisPinID& PinID)
{
	return HashCombine(GetTypeHash(PinID.OwningNode), GetTypeHash(PinID.PinName));
}