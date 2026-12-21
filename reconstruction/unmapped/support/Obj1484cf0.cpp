// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x1395cf0 (unmapped/support/Obj1395cf0): source copied, names replaced by placeholders; declarations added where its code needs them.
// Adapted bodies: none.
// 0x1484cf0 Obj1484cf0::Get
// CI hash: 0x1484cf0 ?Get@Obj1484cf0@@UEAAMXZ
#include "Obj1484cf0.h"

// One while the object is set, otherwise zero.
float Obj1484cf0::Get()
{
    return IsSet() ? 1.0f : 0.0f;
}
