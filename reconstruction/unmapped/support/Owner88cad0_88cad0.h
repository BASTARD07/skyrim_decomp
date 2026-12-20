// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x87da60 (unmapped/support/Owner87da60_87da60): source copied, the class name and the second check replaced.
// Owner88cad0, Function88cad0, Function86fd70: GUESS(low) STANDIN; the second function is called but not reconstructed here
// Unlock86d900, Function86d900: GUESS(low) STANDIN; declared in the included header
#pragma once

#include "../../skyrim/ai/combat/Unlock86d900.h"

class Owner88cad0 : public Unlock86d900
{
public:
    // Whether both checks hold. The second one is made even when the first has failed.
    bool Function88cad0();
    // The second check; called but not reconstructed here (0x86fd70).
    bool Function86fd70();
};
