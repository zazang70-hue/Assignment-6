#include "Slider_Actor.h"

ASlider_Actor::ASlider_Actor()
	: StartLocation(FVector::ZeroVector)
{
	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);

	StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMesh"));
	StaticMeshComp->SetupAttachment(SceneRoot);

	PrimaryActorTick.bCanEverTick = true;
	MoveSpeed = 300.0f;
	MaxRange = 1000.0f;
	TotalDistanceMoved = 0.0f;

}

void ASlider_Actor::BeginPlay()
{
	Super::BeginPlay();
	
	StartLocation = GetActorLocation();
}

void ASlider_Actor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	FVector CurrentLocation = GetActorLocation();

	FVector Direction = GetActorRightVector();

	float MoveAmount = MoveSpeed * DeltaTime;
	CurrentLocation += (Direction * MoveAmount);
	SetActorLocation(CurrentLocation);

	TotalDistanceMoved += FMath::Abs(MoveAmount);


	if (TotalDistanceMoved >= MaxRange)
	{
		MoveSpeed = -MoveSpeed;
		TotalDistanceMoved = 0.0f;
	}

}

