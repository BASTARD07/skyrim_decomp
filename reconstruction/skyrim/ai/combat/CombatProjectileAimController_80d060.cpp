// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x80d060 CombatProjectileAimController::GetOffsetAimPosition
// CI hash: 0x80d060 ?GetOffsetAimPosition@CombatProjectileAimController@@QEAAXAEBUNiPoint3@@MAEAU2@@Z
// Adapted bodies: none.
// CombatProjectileAimController::GetOffsetAimPosition, CombatProjectileAimController::GetClampedAimTrackingPosition: CRASHLOGGER_PDB(59818@2026.10.24)
// a_origin, a_angle, a_position, offset, attacker, turn, sine, cosine: GUESS(low)
#include "CombatProjectileAimController_80d060.h"

#include <cmath>

// Where the shot from the origin is aimed: the clamped tracking offset, turned by the difference of the attacker's heading and the angle, added to
// the origin. The origin itself when there is no offset.
void CombatProjectileAimController::GetOffsetAimPosition(const NiPoint3& a_origin, float a_angle, NiPoint3& a_position)
{
    NiPoint3 offset(0.0f, 0.0f, 0.0f);
    if (GetClampedAimTrackingPosition(offset)) {
        const CombatActorLock attacker(GetAttacker());
        const float           turn = static_cast<Character*>(attacker.actor)->Function6add10() - a_angle;
        const float           cosine = std::cos(turn);
        const float           sine = std::sin(turn);
        a_position = NiPoint3(offset.x * cosine - offset.y * sine, offset.x * sine + offset.y * cosine, offset.z) + a_origin;
    } else {
        a_position = a_origin;
    }
}
