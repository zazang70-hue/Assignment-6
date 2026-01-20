// Copyright Epic Games, Inc. All Rights Reserved.

#include "Assignment6aGameMode.h"
#include "Assignment6aCharacter.h"
#include "UObject/ConstructorHelpers.h"

AAssignment6aGameMode::AAssignment6aGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
