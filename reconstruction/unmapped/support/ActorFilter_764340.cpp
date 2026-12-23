// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x764340 IsCandidate764340
// CI hash: 0x764340 ?IsCandidate764340@@YA_NPEAVActorFilter_764340@@PEBQEAV1@@Z
// Adapted bodies: none.
#include "ActorFilter_764340.h"

// Whether the actor is neither the excluded one nor the player, passes the three state checks and is available.
bool IsCandidate764340(ActorFilter_764340* a_actor, ActorFilter_764340* const* a_excluded)
{
    if (a_actor && a_actor != *a_excluded && a_actor != g_player764340 && !a_actor->IsDeadOrDying(false) &&
        !a_actor->IsChild() && !a_actor->HasWeaponState(false) && a_actor->cell && !a_actor->cell->isUnavailable &&
        a_actor->process && !a_actor->process->isBusy) {
        return true;
    }
    return false;
}
