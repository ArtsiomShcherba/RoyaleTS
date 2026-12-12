#include "RTSCrowdFollowingComponent.h"

URTSCrowdFollowingComponent::URTSCrowdFollowingComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer){}

void URTSCrowdFollowingComponent::GetCrowdAgentCollisions(float& CylinderRadius,float& CylinderHalfHeight) const{
    Super::GetCrowdAgentCollisions(CylinderRadius,CylinderHalfHeight);
    CylinderRadius *= VirtualRadiusMultiplier;
}

void URTSCrowdFollowingComponent::SetVirtualRadiusMultiplier(float Multiplier){
    VirtualRadiusMultiplier = FMath::Max(1.0f, Multiplier);
    UpdateCrowdAgentParams();
}