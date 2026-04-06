#pragma once

#include "CoreMinimal.h"
#include "ANaveAliada.h"
#include "NaveAliadaExploradora.generated.h"

UCLASS()
class NAVESLAB01USFX_API ANaveAliadaExploradora : public ANaveAliada
{
	GENERATED_BODY()

public:
	ANaveAliadaExploradora();

protected:
	// EXAMEN: 3. Polimorfismo. Sobrescribimos el método virtual.
	virtual void MoverNaveAliada(float DeltaTime) override;

private:
	float TiempoTranscurrido;
	float VelocidadLateral;
	bool bMoviendoDerecha;
};