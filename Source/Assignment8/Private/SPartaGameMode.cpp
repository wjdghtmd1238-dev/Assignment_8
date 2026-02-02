// Fill out your copyright notice in the Description page of Project Settings.


#include "SPartaGameMode.h"
#include "SpartaPlayerController.h"
#include "Assignment8/SpartaCharacter.h"
#include "SpartaGameState.h"

ASPartaGameMode::ASPartaGameMode()
{
	DefaultPawnClass = ASpartaCharacter::StaticClass();
	PlayerControllerClass = ASpartaPlayerController::StaticClass();
	GameStateClass = ASpartaGameState::StaticClass();
}
