#include "ANaveAliada.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"

ANaveAliada::ANaveAliada()
{
	PrimaryActorTick.bCanEverTick = true;

	MallaNaveAliada = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaNaveAliada"));
	RootComponent = MallaNaveAliada;

	// Cargamos una forma básica (puedes cambiarla luego por tu propia nave)
	static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(TEXT("StaticMesh'/Game/TwinStick/Meshes/TwinStickUFO.TwinStickUFO'"));
	if (MallaAsset.Succeeded())
	{
		MallaNaveAliada->SetStaticMesh(MallaAsset.Object);
	}

	VelocidadVuelo = 100.0f;

	LimiteMin = FVector(-1000.0f, -1000.0f, 0.0f);
	LimiteMax = FVector(1000.0f, 1000.0f, 0.0f);
}

void ANaveAliada::BeginPlay()
{
	Super::BeginPlay();
}

void ANaveAliada::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	// Llamamos al método que será sobrescrito por las clases hijas
	MoverNaveAliada(DeltaTime);
}

void ANaveAliada::SetVelocidadVuelo(float NuevaVelocidad)
{
	VelocidadVuelo = NuevaVelocidad;
}

float ANaveAliada::GetVelocidadVuelo()
{
	return VelocidadVuelo;
}

void ANaveAliada::MoverNaveAliada(float DeltaTime)
{
	// Movimiento base por defecto (Línea recta simple)
	FVector PosicionActual = GetActorLocation();
	SetActorLocation(PosicionActual + FVector(VelocidadVuelo * DeltaTime, 0.0f, 0.0f));
}