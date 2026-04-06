#include "NaveAliadaCarguero.h"

ANaveAliadaCarguero::ANaveAliadaCarguero()
{
	// Nave muy pesada y lenta
	VelocidadVuelo = 50.0f;
}

void ANaveAliadaCarguero::MoverNaveAliada(float DeltaTime)
{
	FVector PosicionActual = GetActorLocation();

	// Se mueve de "Arriba hacia Abajo" (Restando en el eje X)
	PosicionActual.X -= VelocidadVuelo * DeltaTime;

	// RESPETAR LÍMITES: Si se sale de la pantalla por abajo, vuelve a aparecer arriba
	if (PosicionActual.X < LimiteMin.X)
	{
		PosicionActual.X = LimiteMax.X;
	}

	SetActorLocation(PosicionActual);
}