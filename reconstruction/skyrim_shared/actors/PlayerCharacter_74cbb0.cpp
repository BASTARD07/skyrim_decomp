// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x74cbb0 PlayerCharacter::Function74cbb0
// Adapted bodies: none
#include "PlayerCharacter_74cbb0.h"

// Reads the holder at 0x938: with it absent or its count word zero the word at 0x934 is stored.
// Otherwise the first held target decides: one whose flag bits are clear yields the shared null
// handle, anything else (including no target) goes through the handle builder.
std::uint32_t* PlayerCharacter::Function74cbb0(std::uint32_t* a_out)
{
    Holder74cbb0* holder = unk938;
    if (!holder || holder->count28 <= 0u) {
        *a_out = unk934;
        return a_out;
    }
    Target74cbb0* target = *holder->data18;
    if (target && (target->flags28 & 0x3FFu) == 0) {
        *a_out = kNullHandle;
        return a_out;
    }
    std::uint32_t handle;
    CreateRefHandle17e640(&handle, target);
    *a_out = handle;
    return a_out;
}
