// Source exposure: mixed (executable RTTI; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x4de6d0 (unmapped/support/BSPathfindingTemporary_4de6d0): source copied, names replaced by placeholders; parts it does not use are left out.
// Adapted bodies: none
// 0x4e59b0 Owner4e59b0::~Owner4e59b0
// CI hash: 0x4e59b0 ??1Owner4e59b0@@UEAA@XZ
#include "Owner4e59b0.h"
#include <intrin.h>

// Destroys the object: decrements its reference count, then calls Helper4e3290 on it.
Owner4e59b0::~Owner4e59b0()
{
    // volatile: the interlocked intrinsics take a volatile long pointer; this decrements the reference count.
    _InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount));
    Helper4e3290(this);
}
