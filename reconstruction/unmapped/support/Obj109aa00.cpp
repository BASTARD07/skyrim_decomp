// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x1048940 (unmapped/support/Obj1048940): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Adapted bodies: none
// 0x109aa00 Obj109aa00::Function109aa00
// CI hash: 0x109aa00 ?Function109aa00@Obj109aa00@@QEAAPEAXXZ
#include "Obj109aa00.h"

// Forwards to the target when there is one.
void* Obj109aa00::Function109aa00()
{
    if (target) {
        return Callee109aa00(target);
    }
    return nullptr;
}
