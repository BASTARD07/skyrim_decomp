// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x130ae0 (unmapped/support/Obj130ae0): source copied, names replaced by placeholders; declarations added where its code needs them.
// Adapted bodies: none.
// 0x136a10 Obj136a10::Function136a10
// CI hash: 0x136a10 ?Function136a10@Obj136a10@@QEBA_JAEBV1@@Z
#include "Obj136a10.h"

// Returns the difference between the unk00 member of a_last and the unk00 member of this object.
std::ptrdiff_t Obj136a10::Function136a10(const Obj136a10& a_last) const
{
    return a_last.unk00 - unk00;
}
