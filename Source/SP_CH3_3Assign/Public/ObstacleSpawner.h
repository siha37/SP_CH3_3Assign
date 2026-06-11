// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ObstacleSpawner.generated.h"

UCLASS()
class SP_CH3_3ASSIGN_API AObstacleSpawner : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AObstacleSpawner();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	UPROPERTY(EditAnywhere,BlueprintReadWrite, Category = "Spawning")
	//AActor의 하위 클래스만 가능하도록 TSubclassOf로 안정성을 추가
	TArray<TSubclassOf<AActor>> SpawnActors;
	UPROPERTY(EditAnywhere,BlueprintReadWrite, Category = "Spawning")
	float SpawnRadian = 200.f;
	
	void SpawnAllActors();
	FVector GetRandomPointInCircle(FVector Origin, float Radius);

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
