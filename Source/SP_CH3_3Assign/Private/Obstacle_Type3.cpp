// Fill out your copyright notice in the Description page of Project Settings.


#include "Obstacle_Type3.h"

DEFINE_LOG_CATEGORY(SPObstacle);

// Sets default values
AObstacle_Type3::AObstacle_Type3()
{
	Root = CreateDefaultSubobject<USceneComponent>("Root");
	StaticMesh = CreateDefaultSubobject<UStaticMeshComponent>("StaticMesh");
	StaticMesh->SetupAttachment(Root);
	
 	// Set this pawn to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;

}

// Called when the game starts or when spawned
void AObstacle_Type3::BeginPlay()
{
	Super::BeginPlay();
	
	GetWorld()->GetTimerManager().SetTimer(TimerHandle,this,&AObstacle_Type3::SetOnOff,TimeRate,false);
}

// Called every frame
void AObstacle_Type3::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	
}

// Called to bind functionality to input
void AObstacle_Type3::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);
}

void AObstacle_Type3::SetOnOff()
{
	StaticMesh->SetVisibility(!StaticMesh->IsVisible());
	TimeRate = FMath::RandRange(MinTimeRate,MaxTimeRate);
	UE_LOG(LogTemp,Display,TEXT("Time Rate: %f"),TimeRate);
	GetWorld()->GetTimerManager().SetTimer(TimerHandle,this,&AObstacle_Type3::SetOnOff,TimeRate,false);
}

