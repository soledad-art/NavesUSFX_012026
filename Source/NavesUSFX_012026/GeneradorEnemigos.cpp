#include "GeneradorEnemigos.h"
#include "Enemigo.h"
#include "Engine/World.h"
#include "Engine/Engine.h"
AGeneradorEnemigos::AGeneradorEnemigos()
{
	PrimaryActorTick.bCanEverTick = false;
}


void AGeneradorEnemigos::BeginPlay()
{
	Super::BeginPlay();

	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Red, TEXT("Generador funcionando"));
	}

	FRotator Rotacion(0, 0, 0);

	GetWorld()->SpawnActor<AEnemigo>(AEnemigo::StaticClass(), FVector(0, 0, 200), Rotacion);
	GetWorld()->SpawnActor<AEnemigo>(AEnemigo::StaticClass(), FVector(300, 0, 200), Rotacion);
	GetWorld()->SpawnActor<AEnemigo>(AEnemigo::StaticClass(), FVector(-300, 0, 200), Rotacion);
}