// Fill out your copyright notice in the Description page of Project Settings.


#include "MainCharacter.h"

// Sets default values
AMainCharacter::AMainCharacter()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	FItemData TheStarOfDreams;
	TheStarOfDreams.ItemName = "The star of dreams";
	TheStarOfDreams.Price = 7000;
	TheStarOfDreams.NeedTitle = "Galactic Strength";

	FItemData AThinMoon;
	AThinMoon.ItemName = "Thin moon";
	AThinMoon.Price = 150;
	AThinMoon.NeedTitle = "Galactic Stregth";

	FItemData SolarStone;
	SolarStone.ItemName = "Solar stone";
	SolarStone.Price = 500;
	SolarStone.NeedTitle = "Galactic Stregth";

	FItemData TheKeyOfUnderground;
	TheKeyOfUnderground.ItemName = "The key of underground";
	TheKeyOfUnderground.Price = 80;
	TheKeyOfUnderground.NeedTitle = "Skilled digger";

	FItemData TheHearthOfEarth;
	TheHearthOfEarth.ItemName = "The hearth of earth";
	TheHearthOfEarth.Price = 2500000;
	TheHearthOfEarth.NeedTitle = "Skilled digger";

	FItemData BlackOpals;
	BlackOpals.ItemName = "Black opals";
	BlackOpals.Price = 700;
	BlackOpals.NeedTitle = "Skilled digger";

	Inventory.Add(TheStarOfDreams);
	Inventory.Add(AThinMoon);
	Inventory.Add(SolarStone);
	Inventory.Add(TheKeyOfUnderground);
	Inventory.Add(TheHearthOfEarth);
	Inventory.Add(BlackOpals);

	ItemMap.Add(TheStarOfDreams.ItemName, TheStarOfDreams);
	ItemMap.Add(AThinMoon.ItemName, AThinMoon);
	ItemMap.Add(SolarStone.ItemName, SolarStone);
	ItemMap.Add(TheKeyOfUnderground.ItemName, TheKeyOfUnderground);
	ItemMap.Add(TheHearthOfEarth.ItemName, TheHearthOfEarth);
	ItemMap.Add(BlackOpals.ItemName, BlackOpals);
}

// Called when the game starts or when spawned
void AMainCharacter::BeginPlay()
{
	Super::BeginPlay();
	OwnedTitles.Add("Galactic Strength");

	UseItem("The hearth of earth");
	UseItem("The star of dreams");


	
}

// Called every frame
void AMainCharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

// Called to bind functionality to input
void AMainCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

}

void AMainCharacter::AddItem(const FItemData& NewItem)
{
	Inventory.Add(NewItem);
}

void AMainCharacter::UseItem(FName ItemName)
{
	if (!ItemMap.Contains(ItemName))
	{
		UE_LOG(LogTemp, Warning, TEXT("no item"));
		return;
	}

	FItemData Item = ItemMap[ItemName];

	if (Item.NeedTitle == NAME_None || OwnedTitles.Contains(Item.NeedTitle))
	{
		UE_LOG(LogTemp, Warning, TEXT("Use Item  Successful"));
	}
	else
	{
		UE_LOG(LogTemp, Warning, TEXT("You don't have title"));
	}
}

void AMainCharacter::AddTitle(FName NewTitle)
{
	Titles.Add(NewTitle);
}


