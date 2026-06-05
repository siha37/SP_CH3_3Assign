// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "Obstacle_Type0.generated.h"

UCLASS()
class SP_CH3_3ASSIGN_API AObstacle_Type0 : public APawn
{
	GENERATED_BODY()

public:
	// Sets default values for this pawn's properties
	AObstacle_Type0();


protected:
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly,Category="Components")
	USceneComponent* Root;
	
	UPROPERTY(VisibleAnywhere,BlueprintReadOnly,Category="Components")
	UStaticMeshComponent* StaticMesh;

	UPROPERTY(EditAnywhere,Blueprintable,Category="Rotate")
	float RotationSpeed = 20.0f;
	
	virtual void BeginPlay() override;

	

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

};
