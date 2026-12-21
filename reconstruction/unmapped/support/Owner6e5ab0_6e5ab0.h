// Source exposure: mixed (the pinned image listing; names from bscore/AutoMemContext.h (included by the .cpp), labelled there; FO4 PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner6e5ab0, Owner6e5ab0::Function6e5ab0, Target6e5ab0, Target6e5ab0::Callee4c9e50, g_target6e5ab0: GUESS(low) STANDIN
// context: GUESS(low) STANDIN; placeholder names
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h (included by the .cpp), labelled there
#pragma once

#include <cstdint>

// Placeholder owner; only the compared function is declared.
class Owner6e5ab0
{
public:
    // Runs the target's call with the thread's allocation context switched to a fixed value.
    void Function6e5ab0();  // compared: 0x6e5ab0
};

// Placeholder for the object the function calls into; only the member this function calls is declared.
struct Target6e5ab0
{
    // Called but not reconstructed in this unit.
    void Callee4c9e50();
};

// The object the function calls into; defined in the game image, not in this repository.
extern Target6e5ab0* g_target6e5ab0;
