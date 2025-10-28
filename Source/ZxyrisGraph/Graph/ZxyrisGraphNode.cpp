// Fill out your copyright notice in the Description page of Project Settings.

#include "ZxyrisGraphNode.h"

#include "ZxyrisBlueprintUtilities.h"

void UZxyrisGraphNode::BeginDestroy()
{
	TArray<UZxyrisPin*> Pins;
	PinMap.GenerateValueArray(Pins);
    
	for (auto* Pin : Pins)
	{
		if (!IsValid(Pin)) continue;
        
		// Iterate backwards to safely remove during iteration
		for (int32 i = Pin->Connections.Num() - 1; i >= 0; --i)
		{
			auto* ConnectedPin = UZxyrisBlueprintUtilities::ResolvePinID(Pin->Connections[i]);
			if (IsValid(ConnectedPin))
			{
				Pin->BreakConnection(ConnectedPin);
			}
		}
	}
	
	Super::BeginDestroy();
}

UZxyrisPin* UZxyrisGraphNode::CreateNodePin(ECreateNodePinResult& Result, FName PinName)
{
	if (PinName == NAME_None)
	{
		Result = ECreateNodePinResult::InvalidName;
		return nullptr;
	}

	if (PinMap.Contains(PinName))
	{
		Result = ECreateNodePinResult::PreExisting;
		return PinMap[PinName];
	}
	
	Result = ECreateNodePinResult::Created;
	UZxyrisPin* NewPin = NewObject<UZxyrisPin>(this);
	NewPin->SetID(FZxyrisPinID(this, PinName));
	PinMap.FindOrAdd(PinName) = NewPin;
	return NewPin;
}

UZxyrisPin* UZxyrisGraphNode::GetPin(FName PinName)
{
	UZxyrisPin* OutPin = PinMap.FindRef(PinName);
	return UZxyrisPin::IsValidPin(OutPin) ? OutPin : nullptr;
}
