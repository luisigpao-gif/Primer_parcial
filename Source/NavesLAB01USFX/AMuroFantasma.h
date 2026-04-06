#pragma once

#include "CoreMinimal.h"
#include "AMuro.h"
#include "AMuroFantasma.generated.h"

UCLASS()
class NAVESLAB01USFX_API AMuroFantasma : public AMuro
{
	GENERATED_BODY()

public:
	AMuroFantasma();

protected:
	virtual void ComportamientoEspecial(float DeltaTime) override;

private:
	float IntervaloAparicion;
	bool bEstaOculto;

	// NUEVO: Distancia a la que el muro reacciona
	float DistanciaActivacion;
};