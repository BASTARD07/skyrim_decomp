// Source exposure: mixed (the pinned image listing; names from bscore/AutoMemContext.h (included by the .cpp), labelled there; FO4 PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x6e5ab0 (unmapped/support/Owner6e5ab0_6e5ab0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner6e5b70, Owner6e5b70::Function6e5b70, Target6e5b70, Target6e5b70::Callee7935f0, g_target6e5b70: GUESS(low) STANDIN
// context: GUESS(low) STANDIN; placeholder names
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h (included by the .cpp), labelled there
#pragma once

#include <cstdint>

// Placeholder owner; only the compared function is declared.
class Owner6e5b70
{
public:
    // Runs the target's call with the thread's allocation context switched to a fixed value.
    void Function6e5b70();  // compared: 0x6e5b70
};

// Placeholder for the object the function calls into; only the member this function calls is declared.
struct Target6e5b70
{
    // Called but not reconstructed in this unit.
    void Callee7935f0();
};

// The object the function calls into; defined in the game image, not in this repository.
extern Target6e5b70* g_target6e5b70;
