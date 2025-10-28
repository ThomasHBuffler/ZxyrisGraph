// Fill out your copyright notice in the Description page of Project Settings.

#include "ZxyrisBlueprintUtilities.h"

#include "ZxyrisGraphNode.h"
#include "ZxyrisNodePinID.h"
#include "Engine/Blueprint.h"

TArray<UClass*> UZxyrisBlueprintUtilities::GetAllSubclassesOf(UClass* ParentClass, bool bIncludeAbstract)
{
	TArray<UClass*> Subclasses;
	
	if (!ParentClass)
	{
		return Subclasses;
	}

	for (TObjectIterator<UClass> It; It; ++It)
	{
		UClass* Class = *It;
		
		// Skip if it's the parent class itself
		if (Class == ParentClass)
		{
			continue;
		}
			
		// Check if it's a subclass
		if (Class->IsChildOf(ParentClass))
		{
			// Skip abstract classes if requested
			if (!bIncludeAbstract && Class->HasAnyClassFlags(CLASS_Abstract))
			{
				continue;
			}
				
			// Skip deprecated and generated classes
			if (Class->HasAnyClassFlags(CLASS_Deprecated | CLASS_NewerVersionExists))
			{
				continue;
			}
				
			Subclasses.Add(Class);
		}
	}
	
	return Subclasses;
}

TArray<FString> UZxyrisBlueprintUtilities::GetAllSubclassNamesOf(UClass* ParentClass, bool bIncludeAbstract)
{
	TArray<FString> ClassNames;
	TArray<UClass*> Subclasses = GetAllSubclassesOf(ParentClass, bIncludeAbstract);
	
	for (UClass* Class : Subclasses)
	{
		ClassNames.Add(Class->GetName());
	}
	
	// Sort alphabetically for easier browsing
	ClassNames.Sort();
	
	return ClassNames;
}

TArray<UClass*> UZxyrisBlueprintUtilities::GetBlueprintSubclassesOf(UClass* ParentClass)
{
	TArray<UClass*> Subclasses;
	
	if (!ParentClass)
	{
		return Subclasses;
	}

	// Blueprint classes have _C suffix and their Blueprint asset has the base name
	for (TObjectIterator<UClass> It; It; ++It)
	{
		UClass* Class = *It;
		
		// Check if it's a Blueprint-generated class
		if (Class->IsChildOf(ParentClass) && 
			Class->HasAnyClassFlags(CLASS_CompiledFromBlueprint) &&
			!Class->HasAnyClassFlags(CLASS_Deprecated | CLASS_NewerVersionExists))
		{
			Subclasses.Add(Class);
		}
	}
	
	return Subclasses;
}

UObject* UZxyrisBlueprintUtilities::GetClassDefaultObject(UClass* Class)
{
	if (!Class)
	{
		return nullptr;
	}
	
	return Class->GetDefaultObject();
}

UZxyrisPin* UZxyrisBlueprintUtilities::ResolvePinID(FZxyrisPinID InID)
{
	if (InID.IsValid())
	{
		return InID.OwningNode->GetPin(InID.PinName);
	}
	return nullptr;
}
