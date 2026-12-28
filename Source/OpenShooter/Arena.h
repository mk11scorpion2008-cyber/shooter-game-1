#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "GameFramework/GameModeBase.h"
#include "GameFramework/HUD.h"
#include "Arena.generated.h"
UCLASS()
class OPENSHOOTER_API AArenaPlayer : public ACharacter {
 GENERATED_BODY()
public:
 AArenaPlayer();
 virtual void SetupPlayerInputComponent(UInputComponent* Input) override;
 int32 Ammo=12, Health=100, Score=0;
 void Forward(float V); void Right(float V); void Yaw(float V); void Pitch(float V); void Fire(); void Reload(); void Restart();
};
UCLASS()
class OPENSHOOTER_API AArenaBot : public AActor {
 GENERATED_BODY()
public:
 AArenaBot(); virtual void Tick(float Delta) override;
 int32 Health=3; float Cooldown=0;
};
UCLASS()
class OPENSHOOTER_API AArenaHUD : public AHUD {
 GENERATED_BODY()
public: virtual void DrawHUD() override;
};
UCLASS()
class OPENSHOOTER_API AArenaMode : public AGameModeBase {
 GENERATED_BODY()
public: AArenaMode(); virtual void BeginPlay() override;
};
