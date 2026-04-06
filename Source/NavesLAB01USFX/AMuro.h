#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "AMuro.generated.h" // ¡Ojo con la 'A' aquí!

class UStaticMeshComponent;

UCLASS()
class NAVESLAB01USFX_API AMuro : public AActor
{
	GENERATED_BODY()

public:
	AMuro();

	// EXAMEN: Encapsulamiento (Protegido)
protected:
	UPROPERTY(VisibleAnywhere, Category = "Muro")
	UStaticMeshComponent* MallaMuro;

	float TiempoAcumulado;

	// NUEVO: Variable expuesta al editor de Unreal para elegir el color fácilmente
	UPROPERTY(EditAnywhere, Category = "Apariencia")
	FLinearColor ColorMuro;

public:
	// EXAMEN: Encapsulamiento (Getters y Setters)
	void SetTiempoAcumulado(float NuevoTiempo);
	float GetTiempoAcumulado();

protected:
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaTime) override;

	// EXAMEN: Método virtual base (Polimorfismo)
	virtual void ComportamientoEspecial(float DeltaTime);
};