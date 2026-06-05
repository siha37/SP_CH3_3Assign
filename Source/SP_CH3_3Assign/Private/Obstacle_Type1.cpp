// Fill out your copyright notice in the Description page of Project Settings.

#include "SP_CH3_3Assign/Public/Obstacle_Type1.h"

// Sets default values
AObstacle_Type1::AObstacle_Type1()
{
	Root = CreateDefaultSubobject<USceneComponent>("Root");
	StaticMesh = CreateDefaultSubobject<UStaticMeshComponent>("StaticMesh");
	StaticMesh->SetupAttachment(Root);

	PrimaryActorTick.bCanEverTick = true;
}

// Called when the game starts or when spawned
void AObstacle_Type1::BeginPlay()
{
	Super::BeginPlay();
	StartPosition = GetActorLocation();
}

// Called every frame
void AObstacle_Type1::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	float distance = FVector::Distance(GetActorLocation(), StartPosition);
	
	// 조건 거리 충족
	if(MaxRange <= distance)
	{
		IsRevers = !IsRevers;
		StartPosition = GetActorLocation();
	}
	FVector dynamicDirection = Direction * MoveSpeed * DeltaTime * (IsRevers? 1:-1);
	AddActorWorldOffset(dynamicDirection);
}

// Called to bind functionality to input
void AObstacle_Type1::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);
	
}

