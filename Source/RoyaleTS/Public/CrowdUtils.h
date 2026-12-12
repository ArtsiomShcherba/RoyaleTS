#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "CrowdUtils.generated.h"

class APawn;

UCLASS()
class ROYALETS_API UCrowdUtils : public UBlueprintFunctionLibrary
{
    GENERATED_BODY()

public:

    UFUNCTION(BlueprintCallable, Category = "RTS|Crowd")
    static bool SetCrowdQueryRange(
        APawn* Unit,
        float Range
    );

    UFUNCTION(BlueprintCallable, Category = "RTS|Crowd")
    static bool SetCrowdAvoidanceMultiplier(
        APawn* Unit,
        float Multiplier
    );

    UFUNCTION(BlueprintCallable, Category = "RTS|Crowd")
    static bool SetCrowdSeparation(
        APawn* Unit,
        bool Enabled,
        float Weight
    );

    UFUNCTION(BlueprintCallable, Category = "RTS|Crowd")
    static bool SetCrowdQuality(
        APawn* Unit,
        int32 Quality
    );
};

    