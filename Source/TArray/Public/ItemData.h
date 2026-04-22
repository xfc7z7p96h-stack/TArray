
#pragma once

#include "CoreMinimal.h"
#include "ItemData.generated.h"

USTRUCT(BlueprintType)
struct FItemData
{
	GENERATED_BODY()

public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Item")
	FName ItemName;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Item")
	int32 Price = 0;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Item")
	FName NeedTitle;
};
