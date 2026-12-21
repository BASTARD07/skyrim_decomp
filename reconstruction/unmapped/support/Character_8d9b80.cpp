// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8d9b80 Character::sub_14082D260
// Adapted bodies: none
#include "Character_8d9b80.h"

// Forwards the indexed table float to the actor state subobject at offset 0xC0.
float Character::sub_14082D260(std::int32_t a_index)
{
    return actorState.Function11d6ac0(g_table8d9b80[a_index]->GetFloat());
}
