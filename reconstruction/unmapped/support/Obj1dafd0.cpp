// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1dafd0 Obj1dafd0::Function1dafd0
// CI hash: 0x1dafd0 ?Function1dafd0@Obj1dafd0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj1dafd0.h"

void Obj1dafd0::Function1dafd0(std::uint64_t a_arg1)
{
    if (a_arg1 != 0)
    {
        if (unk08 != nullptr)
        {
            const auto result1 = Callee1daec0(unk08, a_arg1);
            if (result1 == 0)
            {
                unk08 = 0;
            }
        }
        if (unk10 != nullptr)
        {
            const auto result2 = Callee1daec0(unk10, a_arg1);
            if (result2 == 0)
            {
                unk10 = 0;
            }
        }
        if (unk18 != nullptr)
        {
            const auto result3 = Callee1daec0(unk18, a_arg1);
            if (result3 == 0)
            {
                unk18 = 0;
            }
        }
        if (unk20 != nullptr)
        {
            const auto result4 = Callee1daec0(unk20, a_arg1);
            if (result4 == 0)
            {
                unk20 = 0;
            }
        }
    }
}
