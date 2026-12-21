// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x8bccd0 (skyrim/ai/combat/CombatDisableActionController_8bccd0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// CombatActionArg, CombatActionArg::Function637ab0, Form8bccd0, Form8bccd0::flags, LookupFormById,
// Function8ae8c0, Owner8ae8c0: GUESS(low) STANDIN
// Function854f90, unk00, unk10: GUESS(low) STANDIN
#pragma once
#include "CombatDisableActionController_8bccd0.h"

class Owner8ae8c0
{
public:
    void Function854f90();
    void Function8ae8c0(CombatActionArg* a_arg);

    std::uint8_t unk00[0x10];
    std::uint32_t unk10;  // 10
};
static_assert(offsetof(Owner8ae8c0, unk10) == 0x10, "controller field offset");
