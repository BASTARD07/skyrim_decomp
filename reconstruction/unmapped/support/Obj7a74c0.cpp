// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x1df480, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x7a74c0 Obj7a74c0::Function7a74c0
// CI hash: 0x7a74c0 ?Function7a74c0@Obj7a74c0@@QEAAXPEAX@Z
#include "Obj7a74c0.h"

// Applies a_value to both parts.
void Obj7a74c0::Function7a74c0(void* a_value)
{
    parts[0].Apply(a_value);
    parts[1].Apply(a_value);
}
