// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner87da60, Function87da60, Function870060: GUESS(low) STANDIN; the second function is called but not reconstructed here
// Unlock86d900: GUESS(low) STANDIN; declared in skyrim/ai/combat/Unlock86d900.h
// Function86d900: GUESS(low); declared in skyrim/ai/combat/Unlock86d900.h, which calls it a provisional entry name
#pragma once

#include "../../skyrim/ai/combat/Unlock86d900.h"

class Owner87da60 : public Unlock86d900
{
public:
    // Whether both checks hold. The second one is made even when the first has failed.
    bool Function87da60();
    // The second check; called but not reconstructed here (0x870060).
    bool Function870060();
};
