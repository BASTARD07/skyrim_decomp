// Source exposure: mixed (the pinned image listing; CrashLogger PDB hints; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7de750 ArrowProjectile::dtor_deleting
// CI hash: 0x7de750 ??_GArrowProjectile@@UEAAPEAXI@Z
// Adapted bodies: none
#include "ArrowProjectile_7de750.h"

// Drops the poison from the save when it is a run-time created form and the manager's state
// allows it, before the base destructor runs.
ArrowProjectile::~ArrowProjectile()
{
    if (poison1F0 && poison1F0->IsCreated()) {
        if (gBGSSaveLoadGame) {
            const std::uint32_t shifted = gBGSSaveLoadGame->state340 >> 1;
            if ((shifted & 1) == 0) {
                NotifySaveLoad(g_unk219e588, poison1F0);
            }
        } else {
            NotifySaveLoad(g_unk219e588, poison1F0);
        }
    }
}
