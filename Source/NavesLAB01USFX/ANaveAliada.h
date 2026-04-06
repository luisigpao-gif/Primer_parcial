#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ANaveAliada.generated.h"

class UStaticMeshComponent;

UCLASS()
class NAVESLAB01USFX_API ANaveAliada : public AActor
{
	GENERATED_BODY()

public:
	ANaveAliada();

	// EXAMEN: 1. Encapsulamiento. Las variables están protegidas.
protected:
	UPROPERTY(VisibleAnywhere, Category = "Malla")
	UStaticMeshComponent* MallaNaveAliada;

	float VelocidadVuelo;

	FVector LimiteMin;
	FVector LimiteMax;

public:
	// EXAMEN: 1. Encapsulamiento. Getters y Setters públicos.
	void SetVelocidadVuelo(float NuevaVelocidad);
	float GetVelocidadVuelo();

protected:
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaTime) override;

	// EXAMEN: 2. Método Virtual para el Polimorfismo.
	virtual void MoverNaveAliada(float DeltaTime);
};