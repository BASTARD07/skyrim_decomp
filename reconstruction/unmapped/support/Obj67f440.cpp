// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x3e80f0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x67f440 Obj67f440::Function67f440
#include "Obj67f440.h"

// Returns one value of what the target finds, or null.
void* Obj67f440::Function67f440()
{
    if (target) {
        Result67f440* result = target->Find();
        if (result) {
            return result->value;
        }
    }
    return nullptr;
}
