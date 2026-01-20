
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Slider_Actor.generated.h"

UCLASS()
class ASSIGNMENT6A_API ASlider_Actor : public AActor
{
	GENERATED_BODY()

public:

	ASlider_Actor();

protected:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Item|Components")
	USceneComponent* SceneRoot;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Item|Components")
	UStaticMeshComponent* StaticMeshComp;

	UPROPERTY(VisibleAnywhere, Category = "Item|Movement")
	FVector StartLocation;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Item|Movement")
	float MaxRange;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Item|Movement")
	float MoveSpeed;
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Item|Movement")
	float TotalDistanceMoved;


	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;

};
