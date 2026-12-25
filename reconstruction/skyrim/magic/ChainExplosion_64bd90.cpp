// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB layouts; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing, then aligned with the cited CC0 Fallout 4 body, which has the same logic; names as labelled in the header
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x64bd90 ChainExplosion::ProcessTarget
// Adapted bodies: ChainExplosion::ProcessTarget, treated as adapted from the cited CC0 sibling.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_0_f2.cpp:92
// ChainExplosion::ProcessTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "ChainExplosion_64bd90.h"

// guess: tells whether the chain goes on. While it waits, the timer runs down; when it does not wait,
// the projectile for the next target is launched if one is found. Returns false without a current target,
// without a next one, and on the step where the timer runs out.
bool ChainExplosion::ProcessTarget(float a_delta)
{
    bool result = false;
    const ActorHandle handle(currentTarget);
    const ActorRefPtr target(handle);
    if (target) {
        if (!waiting) {
            waiting = false;  // NOTE: original; already false on this path
            if (FindNextTarget()) {
                LaunchProjectile();
                result = true;
            }
        } else {
            timer -= a_delta;
            if (timer <= 0.0f) {
                waiting = false;
            } else {
                result = true;
            }
        }
    }
    return result;
}
