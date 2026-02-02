// Fill out your copyright notice in the Description page of Project Settings.


#include "SmallCoinItem.h"
#include "Engine/World.h"
#include "SpartaGameState.h"

ASmallCoinItem::ASmallCoinItem()
{

	PointValue = 10;
	ItemType = "SmallCoin";
}

void ASmallCoinItem::ActivateItem(AActor* Activator)
{
	Super::ActivateItem(Activator);
}
