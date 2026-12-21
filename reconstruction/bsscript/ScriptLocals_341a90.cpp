// Source exposure: mixed (CrashLogger PDB declarations and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x341a90 ScriptLocals::SetActionFlag
// Adapted bodies: none
#include "ScriptLocals_341a90.h"

// Sets a_flag on the matching target action (falling back to a null-form action) and on the first null-form action.
bool ScriptLocals::SetActionFlag(TESForm* a_target, std::uint32_t a_flag)
{
    bool result = false;
    if (!actionList)
    {
        return false;
    }

    if (ACTION_OBJECT* found = FindAction(a_target, true))
    {
        found->flags |= a_flag;
        result = true;
    }

    if (ACTION_OBJECT* found = FindAction(nullptr, false))
    {
        found->flags |= a_flag;
        result = true;
    }

    return result;
}
