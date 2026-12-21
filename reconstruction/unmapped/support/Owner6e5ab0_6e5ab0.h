// Source exposure: mixed (the pinned image listing; AutoMemContext.h on main, which draws on a CC0 sibling source).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner6e5ab0, Owner6e5ab0::Function6e5ab0, Target6e5ab0, Target6e5ab0::Callee4c9e50, g_target6e5ab0: GUESS(low)
// AutoMemContext: declared in the included header, which labels it and carries the sibling's CC0 licence; nothing is copied from it here.
// context: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Placeholder owner; only the compared function is declared.
class Owner6e5ab0
{
public:
    // Runs the target's call with the thread's allocation context switched to a fixed value.
    void Function6e5ab0();
};

// Placeholder for the object the function calls into; only the member this function calls is declared.
struct Target6e5ab0
{
    // Called but not reconstructed in this unit.
    void Callee4c9e50();
};

// The object the function calls into; defined in the game image, not in this repository.
extern Target6e5ab0* g_target6e5ab0;
