#pragma once

#include "CoreMinimal.h"
#include "AMuro.h"
#include "AMuroGenerador.generated.h"

UCLASS()
class NAVESLAB01USFX_API AMuroGenerador : public AMuro
{
	GENERATED_BODY()

public:
	AMuroGenerador();

protected:
	virtual void ComportamientoEspecial(float DeltaTime) override;

private:
	float DistanciaActivacion;
	float TiempoParaDividirse;

	// ¡NUEVO! Podrás modificar este número desde Unreal Engine
	UPROPERTY(EditAnywhere, Category = "Generacion")
	int32 LimiteGeneracion;

	// ¡NUEVO! Una lista para recordar a TODOS los clones que vayamos creando
	UPROPERTY()
	TArray<AMuro*> MurosClonados;
};