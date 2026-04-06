// Copyright Epic Games, Inc. All Rights Reserved.

#include "NavesLAB01USFXGameMode.h"
#include "NavesLAB01USFXPawn.h"
#include "Enemigo.h"
#include "ANaveAliada.h"
#include "NaveAliadaExploradora.h"
#include "NaveAliadaCarguero.h"
#include "AMuroMovil.h"
#include "AMuroFantasma.h"
#include "AMuroGenerador.h"
#include "UObject/ConstructorHelpers.h"
#include "Kismet/GameplayStatics.h"

ANavesLAB01USFXGameMode::ANavesLAB01USFXGameMode()
{
	// set default pawn class to our character class
	DefaultPawnClass = ANavesLAB01USFXPawn::StaticClass();
}

void ANavesLAB01USFXGameMode::BeginPlay()
{
	Super::BeginPlay();

    UWorld* World = GetWorld();
    if (!World) return;

    // Spawn 10 naves y agregar a array
    for (int32 i = 0; i < 10; i++)
    {
        FVector UbicacionSpawn(-600 + (i * 50), 150 + FMath::Sin(i) * 50, 150);  // Spread inicial
        AEnemigo* NuevaNave = World->SpawnActor<AEnemigo>(AEnemigo::StaticClass(), UbicacionSpawn, FRotator::ZeroRotator);

        if (NuevaNave)
        {
			NuevaNave->bMovimientoAutonomo = true;  // Iniciar movimiento autónomo
            AEnemigos.Add(NuevaNave);
            UE_LOG(LogTemp, Warning, TEXT("Nave %d spawnada"), i);
        }
    }
    
    // Obtener Pawn jugador
    PlayerPawn = UGameplayStatics::GetPlayerPawn(this, 0);
    
    // Iniciar timer cada 5 seg
    GetWorldTimerManager().SetTimer(TimerFormacion, this, &ANavesLAB01USFXGameMode::FormarNavesFrentePawn, IntervaloFormacion, true);

    // --- COMIENZO CÓDIGO DEL EXAMEN (PARTE 1) ---


    // --- COMIENZO CÓDIGO DEL EXAMEN (PARTE 1) ---
    if (World != nullptr)
    {
        // 1. SPAWN DE 3 CARGUEROS (Terrestres, Z = 150)
        for (int32 i = 0; i < 3; i++)
        {
            // X = 1000 (Arriba). Separados en Y por 400 unidades. Z = 150 (Suelo).
            FVector PosicionCarguero(1000.0f, -400.0f + (i * 400.0f), 150.0f);

            ANaveAliadaCarguero* NuevoCarguero = World->SpawnActor<ANaveAliadaCarguero>(ANaveAliadaCarguero::StaticClass(), PosicionCarguero, FRotator::ZeroRotator);
            if (NuevoCarguero)
            {
                ContenedorNavesAliadas.Add(NuevoCarguero);
            }
        }

        // 2. SPAWN DE 2 EXPLORADORAS (Aéreas, Z = 800)
        for (int32 i = 0; i < 2; i++)
        {
            // X = 800 (Arriba, un poco más abajo que los cargueros). Z = 800 (Cielo).
            FVector PosicionExploradora(800.0f, -300.0f + (i * 600.0f), 800.0f);

            ANaveAliadaExploradora* NuevaExploradora = World->SpawnActor<ANaveAliadaExploradora>(ANaveAliadaExploradora::StaticClass(), PosicionExploradora, FRotator::ZeroRotator);
            if (NuevaExploradora)
            {
                ContenedorNavesAliadas.Add(NuevaExploradora);
            }
        }
    }
    // --- FIN CÓDIGO DEL EXAMEN (PARTE 1) ---
    // --- FIN CÓDIGO DEL EXAMEN (PARTE 1) ---

    int32 CantidadMurosLaberinto = 12; // Cuántos muros quieres en total
    TArray<FVector> PosicionesOcupadas; // Memoria para saber qué espacios ya están usados

    for (int32 i = 0; i < CantidadMurosLaberinto; i++)
    {
        FVector PosicionAleatoria;
        bool bPosicionValida = false;
        int32 Intentos = 0;

        // Buscamos una posición libre usando una "Grilla" de 400x400 para evitar que se choquen
        while (!bPosicionValida && Intentos < 50)
        {
            // Generamos coordenadas en una cuadrícula entre -800 y 800
            float RandX = FMath::RandRange(-2, 2) * 400.0f;
            float RandY = FMath::RandRange(-2, 2) * 400.0f;
            PosicionAleatoria = FVector(RandX, RandY, 150.0f);

            // Verificamos si alguien ya ocupó ese lugar
            bPosicionValida = true;
            for (FVector PosOcupada : PosicionesOcupadas)
            {
                if (FVector::Dist(PosicionAleatoria, PosOcupada) < 100.0f)
                {
                    bPosicionValida = false; // El espacio está ocupado
                    break;
                }
            }
            Intentos++;
        }

        // Si encontramos un lugar válido, lo guardamos
        if (bPosicionValida)
        {
            PosicionesOcupadas.Add(PosicionAleatoria);

            // Rotación aleatoria (0 grados = Horizontal, 90 grados = Vertical)
            float RotacionYaw = (FMath::RandBool()) ? 90.0f : 0.0f;
            FRotator RotacionAleatoria(0.0f, RotacionYaw, 0.0f);

            // Elegimos un tipo de muro al azar (0=Movil, 1=Fantasma, 2=Generador)
            int32 TipoMuro = FMath::RandRange(0, 2);
            AMuro* NuevoMuro = nullptr;

            if (TipoMuro == 0)
            {
                NuevoMuro = World->SpawnActor<AMuroMovil>(AMuroMovil::StaticClass(), PosicionAleatoria, RotacionAleatoria);
            }
            else if (TipoMuro == 1)
            {
                NuevoMuro = World->SpawnActor<AMuroFantasma>(AMuroFantasma::StaticClass(), PosicionAleatoria, RotacionAleatoria);
            }
            else
            {
                NuevoMuro = World->SpawnActor<AMuroGenerador>(AMuroGenerador::StaticClass(), PosicionAleatoria, RotacionAleatoria);
            }

            // Lo añadimos al contenedor de tu examen
            if (NuevoMuro)
            {
                ContenedorNavesAliadas.Add(NuevoMuro);
            }
        }
    }
    // --- FIN CÓDIGO DEL EXAMEN (PARTE 2) ---
}

void ANavesLAB01USFXGameMode::Tick(float DeltaTime)
{
}

void ANavesLAB01USFXGameMode::FormarNavesFrentePawn()
{
    if (!PlayerPawn || AEnemigos.Num() == 0) 
        return;

    FVector UbicacionPawn = PlayerPawn->GetActorLocation();
    FRotator RotacionPawn = PlayerPawn->GetActorRotation();

    // Posición delante del Pawn (offset frontal)
    FVector DireccionFrente = RotacionPawn.Vector();
    FVector PosicionBase = UbicacionPawn + (DireccionFrente * -500);  // 500uu delante

    // Formar verticalmente
    for (int32 i = 0; i < AEnemigos.Num(); i++)
    {
        if (AEnemigo* Nave = AEnemigos[i])
        {
            // Interpolar suavemente a posición de formación
            FVector PosicionFormacion(PosicionBase.X, PosicionBase.Y + (i * EspaciadoVertical), PosicionBase.Z);
			Nave->PosicionDestinoGameMode = PosicionFormacion;
            //Nave->SetActorLocation(FMath::VInterpTo(Nave->GetActorLocation(), PosicionFormacion, GetWorld()->GetDeltaSeconds(), 2.0f));
            Nave->SetActorRotation(FRotator(0, 0, RotacionPawn.Pitch));  // Miran igual que Pawn
			Nave->bMovimientoAutonomo = false;  // Pausar movimiento autónomo
        }
    }

        UE_LOG(LogTemp, Warning, TEXT("¡Naves formadas frente al jugador!"));

    /*if (!PlayerPawn) return;
    FVector UbicacionJugador = PlayerPawn->GetActorLocation();
    FRotator RotacionJugador = PlayerPawn->GetActorRotation();
    for (int32 i = 0; i < AEnemigos.Num(); i++)
    {
        if (AEnemigos[i])
        {
            float DesplazamientoY = (i - AEnemigos.Num() / 2) * EspaciadoVertical;
            FVector NuevaUbicacion = UbicacionJugador + RotacionJugador.RotateVector(FVector(200, DesplazamientoY, 0));
            AEnemigos[i]->SetActorLocation(NuevaUbicacion);
        }
	}*/
}


