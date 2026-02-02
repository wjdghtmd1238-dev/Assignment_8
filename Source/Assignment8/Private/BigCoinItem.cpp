// Fill out your copyright notice in the Description page of Project Settings.


#include "BigCoinItem.h"
#include "Engine/World.h"
#include "SpartaGameState.h"

ABigCoinItem::ABigCoinItem()
{
	PointValue = 50;
	ItemType = "BigCoin";
}

void ABigCoinItem::ActivateItem(AActor* Activator)
{
	Super::ActivateItem(Activator);
}