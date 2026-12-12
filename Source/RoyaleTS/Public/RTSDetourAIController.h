#pragma once

#include "CoreMinimal.h"
#include "AIController.h"
#include "RTSDetourAIController.generated.h"

UCLASS()
class ROYALETS_API ARTSDetourAIController
    : public AAIController
{
    GENERATED_BODY()

public:

    ARTSDetourAIController(
        const FObjectInitializer& ObjectInitializer
    );

    UFUNCTION(BlueprintCallable, Category = "RTS|Crowd")
    void SetVirtualRadiusMultiplier(float Multiplier);
};