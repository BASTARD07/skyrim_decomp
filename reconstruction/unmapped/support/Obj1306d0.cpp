// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x130690 (unmapped/support/Obj130690): source copied, names replaced by placeholders; declarations added where its code needs them.
// Adapted bodies: none.
// 0x1306d0 Obj1306d0::Function1306d0
// CI hash: 0x1306d0 ?Function1306d0@Obj1306d0@@QEBA_JAEBV1@@Z
#include "Obj1306d0.h"

// Returns the difference between unk00 of a_last and unk00 of this object.
std::ptrdiff_t Obj1306d0::Function1306d0(const Obj1306d0& a_last) const
{
    return a_last.unk00 - unk00;
}
