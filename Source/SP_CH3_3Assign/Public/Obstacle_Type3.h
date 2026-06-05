// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "Obstacle_Type3.generated.h"

DECLARE_LOG_CATEGORY_EXTERN(SPObstacle, Display, All);

UCLASS()
class SP_CH3_3ASSIGN_API AObstacle_Type3 : public APawn
{
	GENERATED_BODY()

public:
	// Sets default values for this pawn's properties
	AObstacle_Type3();

protected:

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly,Category="Components")
	USceneComponent* Root;
	
	UPROPERTY(VisibleAnywhere,Blueprintable,Category="Components")
	UStaticMeshComponent* StaticMesh;
	
	
	FTimerHandle TimerHandle;
	float TimeRate = 2.0f;
	float MaxTimeRate = 7.0f;
	float MinTimeRate = 2.0f;
	
	
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	
public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

	
	void SetOnOff();
};
