// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ZxyrisContextContainer.h"
#include "ZxyrisNodePinID.h"
#include "ZxyrisNodePin.generated.h"

// Pin data
UCLASS(BlueprintType)
class ZXYRISGRAPH_API UZxyrisPin final : public UZxyrisContextContainer
{
	GENERATED_BODY()
	
public:
	UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
	FZxyrisPinID ID = FZxyrisPinID();

	UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
	TArray<FZxyrisPinID> Connections;
	
	// Does it have an owning node and a valid ID name?
	UFUNCTION(BlueprintCallable, BlueprintPure, Category="ZxyrisPin")
	static bool IsValidPin(const UZxyrisPin* Pin)
	{
		return IsValid(Pin) && Pin->ID.IsValid();
	}
	
#pragma region ID
	UFUNCTION(BlueprintCallable, Category="ZxyrisPin")
	void SetID(const FZxyrisPinID InID)
	{
		ID = InID;
	}
	
	UFUNCTION(BlueprintCallable, Category="ZxyrisPin")
	bool IsEqualByID(const UZxyrisPin* OtherPin) const;
#pragma endregion 

#pragma region Connections
	UFUNCTION(BlueprintCallable, Category="ZxyrisPin")
	void ConnectTo(UZxyrisPin* OtherPin);
	
	UFUNCTION(BlueprintCallable, Category="ZxyrisPin")
	void BreakConnection(UZxyrisPin* OtherPin);

	UFUNCTION(BlueprintCallable, Category="ZxyrisPin")
	bool IsConnectedTo(const UZxyrisPin* OtherPin) const;
#pragma endregion
};
