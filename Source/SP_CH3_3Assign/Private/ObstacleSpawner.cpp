// Fill out your copyright notice in the Description page of Project Settings.


#include "ObstacleSpawner.h"

// Sets default values
AObstacleSpawner::AObstacleSpawner()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AObstacleSpawner::BeginPlay()
{
	Super::BeginPlay();
	SpawnAllActors();
}

// Called every frame
void AObstacleSpawner::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void AObstacleSpawner::SpawnAllActors()
{
	UWorld* World = GetWorld();
	if (!World) return;

	// 스폰할 위치와 회전값 설정
	FVector SpawnLocation = GetRandomPointInCircle(GetActorLocation(),SpawnRadian);
	FRotator SpawnRotation = GetActorRotation();
	
	// 배열 순회
	for (const TSubclassOf<AActor>& ActorClass : SpawnActors)
	{
		if (ActorClass)
		{
			FActorSpawnParameters SpawnParams;
			SpawnParams.Owner = this;
			SpawnParams.Instigator = GetInstigator();

			// 실제로 월드에 액터 생성
			AActor* SpawnedActor = World->SpawnActor<AActor>(ActorClass, SpawnLocation, SpawnRotation, SpawnParams);
            
			if (SpawnedActor)
			{
				UE_LOG(LogTemp, Log, TEXT("성공적으로 스폰됨: %s"), *SpawnedActor->GetName());
				SpawnLocation = GetRandomPointInCircle(GetActorLocation(),SpawnRadian);
			}
		}
	}
}

FVector AObstacleSpawner::GetRandomPointInCircle(FVector Origin, float Radius)
{
	float RandomRadius = Radius * FMath::Sqrt(FMath::FRand());
	float RandomAngle = FMath::FRand() * 2.0f * PI;
	
	float OffsetX = RandomRadius * FMath::Cos(RandomAngle);
	float OffsetY = RandomRadius * FMath::Sin(RandomAngle);

	return Origin + FVector(OffsetX, OffsetY, 0.0f);
}
