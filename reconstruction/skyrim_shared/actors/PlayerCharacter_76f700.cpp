// Source exposure: binary-analysis (the pinned image listing for this address).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; pinned-image observations. Same code shape as the matched function-local
// static accessors 0x28ee70 (skyrim_shared/forms/TESSoulGem_28ee70.cpp) and 0x27ed60
// (skyrim_shared/forms/Owner27ed60.cpp); this one also publishes itself through a global pointer.
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// PlayerCharacter: GUESS(low); owner class taken from the queue row, not established for this address
// Function76f700: GUESS(low); provisional member name
// 0x76f700 PlayerCharacter::Function76f700
#include "PlayerCharacter_76f700.h"

// Guess: builds a function-local static that captures the owning object on first use and returns
// its address. The non-constant constructor is what produces the thread-safe guard and the atexit
// registration in the target, and the constructor itself records the new object in the global.
Singleton76f700* PlayerCharacter::Function76f700()
{
    static Singleton76f700 singleton(this);
    return &singleton;
}
