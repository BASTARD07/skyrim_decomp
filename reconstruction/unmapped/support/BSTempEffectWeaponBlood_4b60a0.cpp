// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none
// 0x4b60a0 BSTempEffectWeaponBlood_4b60a0::Update
// CI hash: 0x4b60a0 ?Update@BSTempEffectWeaponBlood_4b60a0@@QEAA_NM@Z
#include "BSTempEffectWeaponBlood_4b60a0.h"

// guess: lets the blood on a weapon fade at the end of its time.
bool BSTempEffectWeaponBlood_4b60a0::Update(float a_time)
{
    const bool done = Function4a9910(a_time);
    Function1558820(g_unk20b2fc8, g_unk20b2fe0);
    if (!done) {
        const float left = lifetime - age;
        if (left <= g_fadeTime20b2fb0) {
            const float newAlpha = Clamp01((g_fadeTime20b2fb0 - left) / g_fadeTime20b2fb0);
            if (newAlpha < alpha) {
                alpha = newAlpha;
                weapon.get()->Function15153e0(newAlpha);
            }
            Function1558820(g_unk20b2fc8, g_unk20b2fe0);
            return true;
        }
        g_bloodyWeapons20b2f60.Function4b6800(weapon.get());
    }
    return done;
}
