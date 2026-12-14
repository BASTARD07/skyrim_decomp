// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4e41c0 Obj4e41c0::Function4e41c0
// CI hash: 0x4e41c0 ?Function4e41c0@Obj4e41c0@@QEAA_NE@Z
// Adapted bodies: none.
#include "Obj4e41c0.h"

bool Obj4e41c0::Function4e41c0(std::uint8_t a_arg1)
{
    if (unk10 == nullptr)
    {
        PtrA4e41c0* const result = g_unk4e41c0_0();
        result->unk00 = 0x16;
        g_unk4e41c0_1();
        ++unk10;
        return true;
    }
    unk10->unk00 = a_arg1;
    ++unk10;
    return true;
}
