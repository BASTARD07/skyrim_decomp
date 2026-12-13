// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xad8460 Objad8460::Functionad8460
// CI hash: 0xad8460 ?Functionad8460@Objad8460@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Objad8460.h"

Objad8460& Objad8460::Functionad8460(std::uint32_t a_arg1)
{
    unk08 = 1;
    PtrAad8460* const result1 = g_unkad8460_1(g_unkad8460_0);
    PtrBad8460* const result2 = Calleeaa3a10(result1->unk58, a_arg1 & 0xFFFFFFF0);
    unk00 = result2;
    result2->unk00 = a_arg1;
    return *this;
}
