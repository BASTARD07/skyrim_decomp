// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community names through the included headers).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: the function repeats AIProcess::SetProcessLevelMiddleHigh of the merged unmapped/support/AIProcess_6f04f0.cpp for the four parts.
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
