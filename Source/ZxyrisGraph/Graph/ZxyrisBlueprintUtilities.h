// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "ZxyrisBlueprintUtilities.generated.h"

class UZxyrisPin;
struct FZxyrisPinID;

UCLASS()
class ZXYRISGRAPH_API UZxyrisBlueprintUtilities : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:
	// Get all subclasses of a given class (C++ and Blueprint)
	UFUNCTION(BlueprintCallable, Category = "Zxyris|Class Utilities")
	static TArray<UClass*> GetAllSubclassesOf(UClass* ParentClass, bool bIncludeAbstract = false);
	
	// Get all subclass names (easier to display in UI)
	UFUNCTION(BlueprintCallable, Category = "Zxyris|Class Utilities")
	static TArray<FString> GetAllSubclassNamesOf(UClass* ParentClass, bool bIncludeAbstract = false);
	
	// Get all Blueprint-created subclasses specifically
	UFUNCTION(BlueprintCallable, Category = "Zxyris|Class Utilities")
	static TArray<UClass*> GetBlueprintSubclassesOf(UClass* ParentClass);
	
	// Get default object for a class (useful for reading default values)
	UFUNCTION(BlueprintCallable, BlueprintPure, Category = "Zxyris|Class Utilities")
	static UObject* GetClassDefaultObject(UClass* Class);

	UFUNCTION(BlueprintCallable, BlueprintPure, Category = "Zxyris|Class Utilities")
	static UZxyrisPin* ResolvePinID(FZxyrisPinID InID);
};