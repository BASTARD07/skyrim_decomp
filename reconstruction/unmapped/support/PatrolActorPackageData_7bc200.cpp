// Source exposure: mixed (CrashLogger PDB class name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7bc200 PatrolActorPackageData::InitializePatrol
// CI hash: 0x7bc200 ?InitializePatrol@PatrolActorPackageData@@QEAA_NPEAUPatrolActor@@AEBUPatrolRefHandle@@_N22@Z
// Adapted bodies: none
#include "PatrolActorPackageData_7bc200.h"

// Binds the actor handle, resets patrol state, initializes the marker chain, and optionally sets the origin.
bool PatrolActorPackageData::InitializePatrol(
    PatrolActor* a_actor,
    const PatrolRefHandle& a_markerHandle,
    bool a_repeatable,
    bool a_useActorPosition,
    bool a_isLinkedRef)
{
    actorHandle = GetActorRefHandle(a_actor);
    flag35 = true;
    unk38 = 0;
    unk30 = 0;

    const bool initialized = InitMarkerChain(PatrolRefHandle{ a_markerHandle.value }, a_repeatable);
    UpdatePatrolState(nullptr, a_isLinkedRef);
    if (initialized && a_useActorPosition) {
        SetPatrolOrigin(&a_actor->position, a_repeatable, a_isLinkedRef);
    }
    return initialized;
}
