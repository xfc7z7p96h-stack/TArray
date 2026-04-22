// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "ItemData.h"
#include "MainCharacter.generated.h"

UCLASS()
class TARRAY_API AMainCharacter : public ACharacter
{
	GENERATED_BODY()

public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Item")
	TArray<FItemData> Inventory;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Item")
	TMap<FName, FItemData> ItemMap;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Title")
	TSet<FName> Titles;
	UPROPERTY(EditAnywhere,BlueprintReadWrite, Category = "Title")
	TMap<FName, FName> ItemRequireTitle;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Title")
	TSet<FName> OwnedTitles;
	// Sets default values for this character's properties
	AMainCharacter();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	void AddItem(const FItemData& NewItem);
	void UseItem(FName ItemName);
	void AddTitle(FName NewTitle);

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

};
