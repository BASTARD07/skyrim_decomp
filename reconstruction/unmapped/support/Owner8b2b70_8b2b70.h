// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x87da60 (unmapped/support/Owner87da60_87da60): source copied, the class name and the second check replaced.
// Owner8b2b70, Function8b2b70, Function86ffb0: GUESS(low) STANDIN; the second function is called but not reconstructed here
// Unlock86d900: GUESS(low) STANDIN; declared in skyrim/ai/combat/Unlock86d900.h
// Function86d900: GUESS(low); declared in skyrim/ai/combat/Unlock86d900.h, which calls it a provisional entry name
#pragma once

#include "../../skyrim/ai/combat/Unlock86d900.h"

class Owner8b2b70 : public Unlock86d900
{
public:
    // Whether both checks hold. The second one is made even when the first has failed.
    bool Function8b2b70();
    // The second check; called but not reconstructed here (0x86ffb0).
    bool Function86ffb0();
};
