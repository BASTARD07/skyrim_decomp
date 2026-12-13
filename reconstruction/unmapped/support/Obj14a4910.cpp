// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14a4910 Obj14a4910::Function14a4910
// CI hash: 0x14a4910 ?Function14a4910@Obj14a4910@@QEAAIXZ
// Adapted bodies: none.
#include "Obj14a4910.h"

std::uint32_t Obj14a4910::Function14a4910()
{
    const auto result1 = Callee14aa500(&unk18, unk10, 0);
    if (result1 == 0)
    {
        PtrB14a4910* const result2 = unk10->Vfunc08();
        Callee1499f20(unk08, result2->unk00, &g_unk14a4910_0, 2);
    }
    return result1;
}
