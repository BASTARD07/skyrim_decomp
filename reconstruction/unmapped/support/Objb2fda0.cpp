// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xb2fda0 Objb2fda0::Functionb2fda0
// CI hash: 0xb2fda0 ?Functionb2fda0@Objb2fda0@@QEBAIPEAUDataAb2fda0@@PEAUDataBb2fda0@@@Z
// Adapted bodies: none.
#include "Objb2fda0.h"

std::uint32_t Objb2fda0::Functionb2fda0(DataAb2fda0* a_arg1, DataBb2fda0* a_arg2) const
{
    if (a_arg1->unk18 == a_arg2->unk18)
    {
        if (a_arg1->unk19 != a_arg2->unk19)
        {
            if (a_arg1->unk18 == 0x18)
            {
                return 1;
            }
            return 0;
        }
        return 1;
    }
    return 0;
}
