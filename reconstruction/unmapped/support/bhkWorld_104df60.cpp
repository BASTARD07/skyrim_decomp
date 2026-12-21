// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x104df60 bhkWorld::sub_140DA94F0
// Adapted bodies: none
#include "bhkWorld_104df60.h"

// Decrements the world lock count and runs teardown helpers when the count reaches zero.
void bhkWorld::sub_140DA94F0(bool flag)
{
    if (refCount != 0U) {
        --refCount;
        if (refCount == 0U) {
            if (flag) {
                Helper104eb80(0U, 0U);
            } else {
                Helper104ea60();
            }
            Helper104eca0();
            Helper104ee70();
            Helper104f0a0();
        }
    } else if (otherCount > 0U && !flag) {
        Helper104ea60();
    }
}
