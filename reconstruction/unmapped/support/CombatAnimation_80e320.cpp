// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x80e320 CombatAnimation::GetTranslation
// Adapted bodies: none
#include "CombatAnimation_80e320.h"

// Lazily loads the animation track if needed, reads its translation vector, and scales it by actor scale.
bool CombatAnimation::GetTranslation(NiPoint3& a_out)
{
    if (loadState == 0)
    {
        loadState = actor->LoadAnimation(this, &animTrack) ? 1 : 2;
    }
    if (loadState == 2)
    {
        return false;
    }
    if (!animTrack.GetTranslation(a_out))
    {
        return false;
    }
    const float scale = actor->GetScale();
    a_out.x *= scale;
    a_out.y *= scale;
    a_out.z *= scale;
    return true;
}
