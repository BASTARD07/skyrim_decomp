// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x9a8130 (unmapped/support/Obj9a8130): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x9e88c0 Obj9e88c0::Function9e88c0
// CI hash: 0x9e88c0 ?Function9e88c0@Obj9e88c0@@QEBAPEAUPtrA9e88c0@@XZ
#include "Obj9e88c0.h"

// Marks the global object and hands it out.
PtrA9e88c0* Obj9e88c0::Function9e88c0() const
{
    const auto value = g_unk9e88c0_0;
    value->unk11 = 1;
    return value;
}
