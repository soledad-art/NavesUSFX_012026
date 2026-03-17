#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "GeneradorEnemigos.generated.h"

UCLASS()
class NAVESUSFX_012026_API AGeneradorEnemigos : public AActor
{
	GENERATED_BODY()

public:
	AGeneradorEnemigos();

protected:
	virtual void BeginPlay() override;
};