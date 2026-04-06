#include "NaveAliadaExploradora.h"

ANaveAliadaExploradora::ANaveAliadaExploradora()
{
	VelocidadVuelo = 250.0f;
	VelocidadLateral = 400.0f; // Qué tan rápido hace el zigzag
	bMoviendoDerecha = true;   // Empieza moviéndose a la derecha
}

void ANaveAliadaExploradora::MoverNaveAliada(float DeltaTime)
{
	FVector PosicionActual = GetActorLocation();

	// 1. Avanza de arriba hacia abajo (Eje X)
	PosicionActual.X -= VelocidadVuelo * DeltaTime;
	if (PosicionActual.X < LimiteMin.X)
	{
		PosicionActual.X = LimiteMax.X; // Si sale por abajo, vuelve arriba
	}

	// 2. Zigzag de lado a lado (Eje Y) respetando los límites
	if (bMoviendoDerecha)
	{
		PosicionActual.Y += VelocidadLateral * DeltaTime;
		// Si choca con el límite derecho de la pantalla, cambia de dirección
		if (PosicionActual.Y >= LimiteMax.Y)
		{
			bMoviendoDerecha = false;
		}
	}
	else
	{
		PosicionActual.Y -= VelocidadLateral * DeltaTime;
		// Si choca con el límite izquierdo, cambia de dirección
		if (PosicionActual.Y <= LimiteMin.Y)
		{
			bMoviendoDerecha = true;
		}
	}

	SetActorLocation(PosicionActual);
}