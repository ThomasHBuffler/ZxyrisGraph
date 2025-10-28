// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ZxyrisPinFragment.h"
#include "ZxyrisContextContainer.generated.h"

// Pin data
UCLASS(Abstract, Blueprintable)
class ZXYRISGRAPH_API UZxyrisContextContainer : public UObject
{
	GENERATED_BODY()

public:
	// Contextually relevant pieces that you system requires, your evaluation logic will use these
	UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
	TArray<TObjectPtr<UZxyrisNodeContextualFragment>> ContextFragments;
	
	UFUNCTION(BlueprintCallable, Category="ZxyrisPin")
	UZxyrisNodeContextualFragment* CreateFragmentFor(const TSubclassOf<UZxyrisNodeContextualFragment> FragmentClass);
	
	UFUNCTION(BlueprintCallable, Category="ZxyrisPin")
	void AddFragment(UZxyrisNodeContextualFragment* Fragment);
	
	// Get the fragment of class
	UFUNCTION(BlueprintPure, Category="ZxyrisPin", meta=(DeterminesOutputType="FragmentClass"))
	TArray<UZxyrisNodeContextualFragment*> GetTypedFragments(const TSubclassOf<UZxyrisNodeContextualFragment> FragmentClass);
	
	// Get the fragment of class
	UFUNCTION(BlueprintPure, Category="ZxyrisPin", meta=(DeterminesOutputType="FragmentClass"))
	UZxyrisNodeContextualFragment* GetTypedFragment(const TSubclassOf<UZxyrisNodeContextualFragment> FragmentClass);
};
