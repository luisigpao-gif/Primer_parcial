#include "AMuroGenerador.h"
#include "Engine/World.h" 
#include "Kismet/GameplayStatics.h"

AMuroGenerador::AMuroGenerador()
{
	DistanciaActivacion = 400.0f; // Reacciona a 400 unidades
	TiempoParaDividirse = 1.0f;   // Genera un muro nuevo cada segundo
	LimiteGeneracion = 5;         // Máximo de clones en fila

	ColorMuro = FLinearColor::Green;
}

void AMuroGenerador::ComportamientoEspecial(float DeltaTime)
{
	TiempoAcumulado += DeltaTime;

	APawn* Jugador = UGameplayStatics::GetPlayerPawn(GetWorld(), 0);

	if (Jugador != nullptr)
	{
		// 1. Asumimos inicialmente que el jugador está lejos
		bool bJugadorCerca = false;

		// 2. Verificamos la distancia con el muro padre
		float DistanciaPrincipal = FVector::Dist(GetActorLocation(), Jugador->GetActorLocation());
		if (DistanciaPrincipal <= DistanciaActivacion)
		{
			bJugadorCerca = true;
		}
		else
		{
			// 3. Si está lejos del padre, verificamos si está cerca de ALGÚN clon
			for (AMuro* Clon : MurosClonados)
			{
				if (Clon != nullptr)
				{
					float DistanciaClon = FVector::Dist(Clon->GetActorLocation(), Jugador->GetActorLocation());
					if (DistanciaClon <= DistanciaActivacion)
					{
						bJugadorCerca = true;
						break; // Con estar cerca de uno solo, basta para mantenerlos a todos
					}
				}
			}
		}

		// CASO 1: El jugador está CERCA (del padre o de cualquier clon)
		if (bJugadorCerca)
		{
			// Si ya pasó el tiempo y aún no llegamos a tu límite configurable...
			if (TiempoAcumulado >= TiempoParaDividirse && MurosClonados.Num() < LimiteGeneracion)
			{
				TiempoAcumulado = 0.0f;

				UWorld* World = GetWorld();
				if (World != nullptr)
				{
					// Generamos en fila matemática
					FVector PosicionClon = GetActorLocation() + (GetActorRightVector() * (350.0f * (MurosClonados.Num() + 1)));

					// Como el clon es del tipo AMuro base, conservará el color verde gracias al padre
					AMuro* NuevoClon = World->SpawnActor<AMuro>(AMuro::StaticClass(), PosicionClon, GetActorRotation());

					if (NuevoClon != nullptr)
					{
						MurosClonados.Add(NuevoClon);
					}
				}
			}
		}
		// CASO 2: El jugador se ALEJÓ DE TODOS (Padre e hijos)
		else if (!bJugadorCerca && MurosClonados.Num() > 0)
		{
			// Destruimos la fila completa
			for (AMuro* Clon : MurosClonados)
			{
				if (Clon != nullptr)
				{
					Clon->Destroy();
				}
			}

			MurosClonados.Empty();
			TiempoAcumulado = 0.0f;
		}
	}
}