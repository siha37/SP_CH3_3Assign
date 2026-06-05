// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "Obstacle_Type1.generated.h"

UCLASS()
class SP_CH3_3ASSIGN_API AObstacle_Type1 : public APawn
{
	GENERATED_BODY()

public:
	// Sets default values for this pawn's properties
	AObstacle_Type1();

protected:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly,Category="Components")
	USceneComponent* Root;
	
	UPROPERTY(VisibleAnywhere,Blueprintable,Category="Components")
	UStaticMeshComponent* StaticMesh;

	UPROPERTY(EditAnywhere,BlueprintReadOnly,Category = "Move")
	FVector StartPosition;
	UPROPERTY(EditAnywhere,Blueprintable,Category = "Move")
	FVector Direction;
	UPROPERTY(EditAnywhere,Blueprintable,Category = "Move")
	float MoveSpeed;
	UPROPERTY(EditAnywhere,Blueprintable,Category = "Move")
	float MaxRange;

	FTimerHandle TimerHandle;
	float TimeRate = 0.016f;

	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:
	bool IsRevers = false;
	
	virtual void Tick(float DeltaTime) override;
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

	void MoveActor();
};
