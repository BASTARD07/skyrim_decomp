// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x12b13b0 (unmapped/support/FreeFunction_12b13b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x12b1a00 Function12b1a00
// CI hash: 0x12b1a00 ?Function12b1a00@@YAPEAVCopyTarget12b1a00@@PEBV1@PEAX@Z
#include "FreeFunction_12b1a00.h"
#include <new>

// Placement-copies a 32-byte polymorphic callable wrapper into a_dst and returns the constructed object pointer.
CopyTarget12b1a00* Function12b1a00(const CopyTarget12b1a00* a_src, void* a_dst)
{
    return ::new (a_dst) CopyTarget12b1a00(*a_src);
}
