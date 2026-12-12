#include "RTSDetourAIController.h"
#include "RTSCrowdFollowingComponent.h"

ARTSDetourAIController::ARTSDetourAIController(
    const FObjectInitializer& ObjectInitializer
) : Super(
    ObjectInitializer
    .SetDefaultSubobjectClass<URTSCrowdFollowingComponent>(
        TEXT("PathFollowingComponent")
    )
)
{
}

void ARTSDetourAIController::SetVirtualRadiusMultiplier(float Multiplier){
    URTSCrowdFollowingComponent* Crowd =Cast<URTSCrowdFollowingComponent>(GetPathFollowingComponent());

    if (Crowd)
    {
        Crowd->SetVirtualRadiusMultiplier(Multiplier);
    }
}