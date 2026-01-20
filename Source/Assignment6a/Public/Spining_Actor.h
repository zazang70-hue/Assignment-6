#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Spining_Actor.generated.h"

UCLASS()
class ASSIGNMENT6A_API ASpining_Actor : public AActor
{
	GENERATED_BODY()
public:

	ASpining_Actor();

protected:

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Item|Components")
	USceneComponent* SceneRoot;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Item|Components")
	UStaticMeshComponent* StaticMeshComp;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Item|Movement")
	float RotationSpeed;

	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;

};
