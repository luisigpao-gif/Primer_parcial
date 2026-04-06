#include "AMuro.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"

AMuro::AMuro()
{
	PrimaryActorTick.bCanEverTick = true;

	MallaMuro = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaMuro"));
	RootComponent = MallaMuro;

	// Cargamos un cubo del Starter Content para que parezca una pared
	// Cargamos el cubo básico
	static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cube.Shape_Cube'"));
	if (MallaAsset.Succeeded())
	{
		MallaMuro->SetStaticMesh(MallaAsset.Object);

		// ¡NUEVO! Escalamos el cubo para que parezca una pared (Largo en X, Delgado en Y, Alto en Z)
		MallaMuro->SetWorldScale3D(FVector(3.0f, 0.5f, 2.0f));
	}

	TiempoAcumulado = 0.0f;
	// NUEVO: Variable expuesta al editor de Unreal para elegir el color fácilmente
	UPROPERTY(EditAnywhere, Category = "Apariencia")
	 ColorMuro;
	 ColorMuro = FLinearColor::White;
}

void AMuro::BeginPlay()
{
	Super::BeginPlay();

	// ¡MAGIA DE LA HERENCIA! Todos los muros hijos ejecutarán esto automáticamente.
	UMaterialInstanceDynamic* MaterialDinamico = UMaterialInstanceDynamic::Create(MallaMuro->GetMaterial(0), this);
	if (MaterialDinamico)
	{
		// Usamos nuestra nueva variable UPROPERTY
		MaterialDinamico->SetVectorParameterValue(TEXT("Color"), ColorMuro);
		MallaMuro->SetMaterial(0, MaterialDinamico);
	}
}

void AMuro::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	// Llamamos al método polimórfico en cada frame
	ComportamientoEspecial(DeltaTime);
}

void AMuro::SetTiempoAcumulado(float NuevoTiempo)
{
	TiempoAcumulado = NuevoTiempo;
}

float AMuro::GetTiempoAcumulado()
{
	return TiempoAcumulado;
}

void AMuro::ComportamientoEspecial(float DeltaTime)
{
	// En la clase padre no hace nada. Es un muro normal de laberinto.
}