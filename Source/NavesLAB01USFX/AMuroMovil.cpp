#include "AMuroMovil.h"

AMuroMovil::AMuroMovil()
{
	VelocidadMuro = 300.0f;
	bMoviendoDerecha = true;

	// Usamos la variable del padre
	ColorMuro = FLinearColor::Red;
}

void AMuroMovil::ComportamientoEspecial(float DeltaTime)
{
	// Guardamos la posición inicial la primera vez
	if (PosicionInicialMuro.IsZero())
	{
		PosicionInicialMuro = GetActorLocation();
	}

	// ¡AQUÍ ESTÁ LA LÍNEA QUE FALTABA! (Declara PosicionActual)
	FVector PosicionActual = GetActorLocation();

	// Calculamos hacia dónde es "adelante" para este muro
	FVector DireccionMovimiento = GetActorRightVector();

	if (bMoviendoDerecha)
	{
		PosicionActual += DireccionMovimiento * VelocidadMuro * DeltaTime;

		if (FVector::Dist(PosicionInicialMuro, PosicionActual) >= 300.0f)
		{
			bMoviendoDerecha = false;
		}
	}
	else
	{
		PosicionActual -= DireccionMovimiento * VelocidadMuro * DeltaTime;

		if (FVector::Dist(PosicionInicialMuro, PosicionActual) >= 300.0f)
		{
			bMoviendoDerecha = true;
		}
	}

	SetActorLocation(PosicionActual);
}