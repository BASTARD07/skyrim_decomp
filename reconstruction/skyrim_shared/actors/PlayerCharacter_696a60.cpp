// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x696a60 PlayerCharacter_696a60::IsNoticeable
// Adapted bodies: none.
#include "PlayerCharacter_696a60.h"

namespace
{
    // guess: the squared distance and the angle inside which the second global actor notices this one.
    constexpr float kNoticeDistanceSquared = 490000.0f;
    constexpr float kNoticeAngle = 1.57079637f;
}

// True when the switch is on, this is not the first global actor, its value is below its base's limit,
// it is processed, its 3D passes the frustum test against the tracked object, and it is near the second
// global actor and inside that actor's view angle.
bool PlayerCharacter_696a60::IsNoticeable()
{
    bool noticeable = false;
    if (this == g_unk_31df300 || !g_unk_20b71d0) {
        return false;
    }
    PlayerCharacter_696a60Base* const base = GetBaseObject();
    if (Function_2ffba0() >= base->unkE8.GetActorValue(0x18)) {
        return false;
    }
    if (!Slot99(false) && currentProcess && !currentProcess->unk137) {
        PlayerCharacter_696a60Object* tracked = g_unk_3230740->unk128;
        PlayerCharacter_696a60Node* node = DynamicCast_2163f0(&g_typeInfo_331c4c8, Get3D());
        if (NodeInFrustum_224640(node, tracked) &&
            GetDistanceSquared_2f41e0(g_unk_3230778, false, false) <= kNoticeDistanceSquared &&
            g_unk_3230778->Function_6a32c0(&position) < kNoticeAngle) {
            noticeable = true;
        }
    }
    return noticeable;
}
