// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x130ae0 (unmapped/support/Obj130ae0): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Adapted bodies: none.
// 0x1320c0 Obj1320c0::Function1320c0
// CI hash: 0x1320c0 ?Function1320c0@Obj1320c0@@QEBA_JAEBV1@@Z
#include "Obj1320c0.h"

// Returns the difference between unk00 of a_last and unk00 of this object.
std::ptrdiff_t Obj1320c0::Function1320c0(const Obj1320c0& a_last) const
{
    return a_last.unk00 - unk00;
}
