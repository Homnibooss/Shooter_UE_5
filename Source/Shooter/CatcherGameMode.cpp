// Fill out your copyright notice in the Description page of Project Settings.


#include "CatcherGameMode.h"

ACatcherGameMode::ACatcherGameMode() : Super()

{
	ConstructorHelpers::FClassFinder<APawn> MainCharacterCatcher(TEXT("/Game/Blueprints/BP_MyCharacter"));

	DefaultPawnClass = MainCharacterCatcher.Class;

	





}

