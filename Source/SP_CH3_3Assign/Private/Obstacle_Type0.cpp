// Fill out your copyright notice in the Description page of Project Settings.

#include "SP_CH3_3Assign/Public/Obstacle_Type0.h"

// Sets default values
AObstacle_Type0::AObstacle_Type0()
{
	Root = CreateDefaultSubobject<USceneComponent>("Root");
	StaticMesh = CreateDefaultSubobject<UStaticMeshComponent>("StaticMesh");
	StaticMesh->SetupAttachment(Root);

	PrimaryActorTick.bCanEverTick = true;
}

void AObstacle_Type0::BeginPlay()
{
	Super::BeginPlay();
}

// Called every frame
void AObstacle_Type0::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	if(!FMath::IsNearlyZero(RotationSpeed))
		AddActorLocalRotation(FRotator(0, RotationSpeed * DeltaTime, 0));

}

// Called to bind functionality to input
void AObstacle_Type0::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

}

