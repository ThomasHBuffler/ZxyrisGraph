// Fill out your copyright notice in the Description page of Project Settings.

#include "ZxyrisContextContainer.h"

UZxyrisNodeContextualFragment* UZxyrisContextContainer::CreateFragmentFor(
	const TSubclassOf<UZxyrisNodeContextualFragment> FragmentClass)
{
	if (!FragmentClass) return nullptr;
	if (auto* Out = NewObject<UZxyrisNodeContextualFragment>(this, FragmentClass); IsValid(Out))
	{
		ContextFragments.Add(Out);
		return Out;
	}
	return nullptr;
}

void UZxyrisContextContainer::AddFragment(UZxyrisNodeContextualFragment* Fragment)
{
	if (!Fragment) return;
	Fragment->Rename(nullptr, this);
	ContextFragments.Add(Fragment);
}

TArray<UZxyrisNodeContextualFragment*> UZxyrisContextContainer::GetTypedFragments(
	const TSubclassOf<UZxyrisNodeContextualFragment> FragmentClass)
{
	TArray<UZxyrisNodeContextualFragment*> Results = ContextFragments;
	Results.FilterByPredicate([FragmentClass](const UZxyrisNodeContextualFragment* Fragment)
	{
		return IsValid(Fragment) && Fragment->IsA(FragmentClass);
	});
	
	return Results;
}

UZxyrisNodeContextualFragment* UZxyrisContextContainer::GetTypedFragment(
	const TSubclassOf<UZxyrisNodeContextualFragment> FragmentClass)
{
	auto Frags = GetTypedFragments(FragmentClass);
	return Frags.IsEmpty() ? nullptr : Frags[0];
}
