// Fill out your copyright notice in the Description page of Project Settings.


#include "MovingPlatform.h"

// Sets default values
AMovingPlatform::AMovingPlatform()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AMovingPlatform::BeginPlay()
{
	Super::BeginPlay();

	int lives = 10;
	UE_LOG(LogTemp, Display, TEXT("Number of Lives remain : %d"), lives);
	UE_LOG(LogTemp, Warning, TEXT("Welcome to Obstacle Assult"));
	UE_LOG(LogTemp, Error, TEXT("Climb up the height"));
	
}

// Called every frame
void AMovingPlatform::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

