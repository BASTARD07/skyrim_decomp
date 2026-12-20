// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4e3b90 CombatBehaviorTreeCreateContextNodeBase_CombatBehaviorContextAcquireWeapon_::Func8
// Adapted bodies: none.
#include "CombatBehaviorTreeCreateContextNodeBase_CombatBehaviorContextAcquireWeapon__4e3b90.h"

#include <cstring>

bool CombatBehaviorTreeCreateContextNodeBase_CombatBehaviorContextAcquireWeapon_::Func8(void* a_dst)
{
    ::memcpy_s(a_dst, 1, unk10, 1);
    ++unk10;
    return true;
}
