#pragma once

#include "CoreMinimal.h"
#include "Navigation/CrowdFollowingComponent.h"
#include "RTSCrowdFollowingComponent.generated.h"

UCLASS()
class ROYALETS_API URTSCrowdFollowingComponent
    : public UCrowdFollowingComponent
{
    GENERATED_BODY()

public:

    URTSCrowdFollowingComponent(
        const FObjectInitializer& ObjectInitializer
    );

    virtual void GetCrowdAgentCollisions(
        float& CylinderRadius,
        float& CylinderHalfHeight
    ) const override;

    void SetVirtualRadiusMultiplier(float Multiplier);

private:

    UPROPERTY()
    float VirtualRadiusMultiplier = 1.0f;
};