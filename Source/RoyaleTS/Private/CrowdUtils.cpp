#include "CrowdUtils.h"
#include "AIController.h"
#include "GameFramework/Pawn.h"
#include "Navigation/CrowdFollowingComponent.h"

bool UCrowdUtils::SetCrowdQueryRange(APawn* Unit,float Range){
    if (!IsValid(Unit) || Range <= 0.0f)
        return false;

    AAIController* Controller = Cast<AAIController>(Unit->GetController());

    if (!Controller)
        return false;

    UCrowdFollowingComponent* Crowd = Cast<UCrowdFollowingComponent>(Controller->GetPathFollowingComponent());

    if (!Crowd)
        return false;

    Crowd->SetCrowdCollisionQueryRange(Range,true);

    return true;
}

bool UCrowdUtils::SetCrowdAvoidanceMultiplier(APawn* Unit,float Multiplier){
    if (!IsValid(Unit) || Multiplier <= 0.0f)
        return false;

    AAIController* Controller = Cast<AAIController>(Unit->GetController());
    if (!Controller)
        return false;

    UCrowdFollowingComponent* Crowd = Cast<UCrowdFollowingComponent>(Controller->GetPathFollowingComponent());

    if (!Crowd)
        return false;
    Crowd->SetCrowdAvoidanceRangeMultiplier(Multiplier, true);

    return true;
}

bool UCrowdUtils::SetCrowdSeparation(APawn* Unit,bool Enabled,float Weight){
    if (!IsValid(Unit) || Weight < 0.0f)
        return false;

    AAIController* Controller =Cast<AAIController>(Unit->GetController());
    if (!Controller)
        return false;

    UCrowdFollowingComponent* Crowd =Cast<UCrowdFollowingComponent>(Controller->GetPathFollowingComponent());
    if (!Crowd)
        return false;

    Crowd->SetCrowdSeparation(Enabled,false);
    Crowd->SetCrowdSeparationWeight(Weight,true);

    return true;
}

bool UCrowdUtils::SetCrowdQuality(APawn* Unit,int32 Quality){
    if (!IsValid(Unit))
        return false;

    AAIController* Controller =Cast<AAIController>(Unit->GetController());
    if (!Controller)
        return false;

    UCrowdFollowingComponent* Crowd =Cast<UCrowdFollowingComponent>(Controller->GetPathFollowingComponent());
    if (!Crowd)
        return false;
    Crowd->SetCrowdAvoidanceQuality(static_cast<ECrowdAvoidanceQuality::Type>(FMath::Clamp(Quality, 0, 3)),true);

    return true;
}