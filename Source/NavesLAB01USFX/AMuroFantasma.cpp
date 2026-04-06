#include "AMuroFantasma.h"
#include "Kismet/GameplayStatics.h" // ¡Muy importante para buscar al jugador!

AMuroFantasma::AMuroFantasma()
{
	PrimaryActorTick.bCanEverTick = true;
	DistanciaActivacion = 300.0f; // Reacciona cuando estés a 300 unidades o menos
	ColorMuro = FLinearColor::Blue;
}

void AMuroFantasma::ComportamientoEspecial(float DeltaTime)
{
	// Buscamos la nave del jugador (El índice 0 es el jugador principal)
	APawn* Jugador = UGameplayStatics::GetPlayerPawn(GetWorld(), 0);

	if (Jugador != nullptr)
	{
		// Calculamos la distancia entre este muro y el jugador
		float Distancia = FVector::Dist(GetActorLocation(), Jugador->GetActorLocation());

		// Si el jugador entra en el rango de proximidad...
		if (Distancia <= DistanciaActivacion)
		{
			// Efecto Fantasma: Se vuelve invisible y puedes atravesarlo
			SetActorHiddenInGame(true);
			SetActorEnableCollision(false);
		}
		else
		{
			// Si el jugador se aleja, el muro vuelve a ser sólido
			SetActorHiddenInGame(false);
			SetActorEnableCollision(true);
		}
	}
}