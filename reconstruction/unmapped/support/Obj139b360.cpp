// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x139b360 Obj139b360::Function139b360
// CI hash: 0x139b360 ?Function139b360@Obj139b360@@QEAAXPEAUDataA139b360@@0@Z
// Adapted bodies: none.
#include "Obj139b360.h"

void Obj139b360::Function139b360(DataA139b360* a_arg1, DataA139b360* a_arg2)
{
    for (auto* it = a_arg1; it != a_arg2; ++it)
    {
        if (it != nullptr)
        {
            Callee1390cc0(&it->unk38);
            Callee1390cc0(&it->unk08);
        }
    }
}
