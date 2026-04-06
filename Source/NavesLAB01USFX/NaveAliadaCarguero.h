#pragma once

#include "CoreMinimal.h"
#include "ANaveAliada.h"
#include "NaveAliadaCarguero.generated.h"

UCLASS()
class NAVESLAB01USFX_API ANaveAliadaCarguero : public ANaveAliada
{
	GENERATED_BODY()

public:
	ANaveAliadaCarguero();

protected:
	// EXAMEN: 3. Polimorfismo
	virtual void MoverNaveAliada(float DeltaTime) override;
};