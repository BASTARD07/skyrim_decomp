// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x6f0370 AIProcess::SetProcessLevelHigh
#include "AIProcess_6f0370.h"

// Moves the process to the highest level and makes the parts that this level needs and that are missing.
void AIProcess::SetProcessLevelHigh()
{
    level = 0;
    if (!low) {
        low = new AIProcessLow();
    }
    if (!middle) {
        middle = new AIProcessMiddle();
    }
    if (!high) {
        high = new AIProcessHigh();
    }
    if (!auxiliary) {
        auxiliary = new AIProcessAuxiliary();
    }
}
