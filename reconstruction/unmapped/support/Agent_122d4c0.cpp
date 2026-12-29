// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x122d4c0 Agent_122d4c0::~Agent_122d4c0
// Adapted bodies: none.
#include "Agent_122d4c0.h"

// Clears unk30 before subobject destructors release ref-counted members and base classes.
Agent_122d4c0::~Agent_122d4c0()
{
    if (unk30 != nullptr) {
        unk30 = nullptr;
    }
}
