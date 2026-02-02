// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ItemSpawnRow.h"  
#include "SpawnVolume.generated.h"

UCLASS()
class ASSIGNMENT8_API ASpawnVolume : public AActor
{
	GENERATED_BODY()
	


public:
    ASpawnVolume();

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Spawning")
    TObjectPtr<USceneComponent> Scene;
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Spawning")
    TObjectPtr<class UBoxComponent> SpawningBox;

   
   

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Spawning")
    UDataTable* ItemDataTable;

    AActor* SpawnItem(TSubclassOf<AActor> ItemClass);
    AActor*  SpawnRandomItem();
    FVector GetRandomPointInVolume() const;

  

    FItemSpawnRow* GetRandomItem() const;
};

