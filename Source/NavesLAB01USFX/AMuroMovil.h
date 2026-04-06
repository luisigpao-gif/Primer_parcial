#pragma once

#include "CoreMinimal.h"
#include "AMuro.h" // Importamos a su padre
#include "AMuroMovil.generated.h"

UCLASS()
class NAVESLAB01USFX_API AMuroMovil : public AMuro
{
	GENERATED_BODY()

public:
	AMuroMovil();

protected:
	// EXAMEN: Sobrescritura para Polimorfismo
	virtual void ComportamientoEspecial(float DeltaTime) override;

private:
	float VelocidadMuro;
	bool bMoviendoDerecha;
	FVector PosicionInicialMuro;
};