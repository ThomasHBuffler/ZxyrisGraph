#pragma once

#include "CoreMinimal.h"
#include "Engine/DeveloperSettings.h"
#include "ZxyrisGraphSettings.generated.h"

class UEditorUtilityToolMenuEntry;

/**
 * Settings for Zxyris plugin (appears in Project Settings)
 */
UCLASS(config=Editor, defaultconfig, meta=(DisplayName="Zxyris"))
class UZxyrisGraphSettings : public UDeveloperSettings
{
	GENERATED_BODY()

public:
	UZxyrisGraphSettings();

	/** Editor Utility Tool Menu Entries to auto-register at startup */
	UPROPERTY(EditAnywhere, config, Category="Toolbar Extensions")
	TArray<TSoftClassPtr<UEditorUtilityToolMenuEntry>> StartupToolMenuEntries;
	
	// Optional: Customize where it appears in Project Settings
	virtual FName GetCategoryName() const override { return TEXT("Plugins"); }
};