#include "Enemigo.h"
#include "Components/StaticMeshComponent.h"

// Constructor
AEnemigo::AEnemigo()
{
	PrimaryActorTick.bCanEverTick = true;

	// Crear la malla
	Malla = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Malla"));
	RootComponent = Malla;


	static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshAsset(TEXT("/Engine/BasicShapes/Cube.Cube"));

	if (MeshAsset.Succeeded())
	{
		Malla->SetStaticMesh(MeshAsset.Object);
	}


	// Movimiento
	Velocidad = 300.0f;
}

// BeginPlay
void AEnemigo::BeginPlay()
{
	Super::BeginPlay();
}

// Movimiento
void AEnemigo::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	Mover(DeltaTime);
}
void AEnemigo::Mover(float DeltaTime)
{
	FVector Posicion = GetActorLocation();
	Posicion.Y += Velocidad * DeltaTime;

	SetActorLocation(Posicion);
}
