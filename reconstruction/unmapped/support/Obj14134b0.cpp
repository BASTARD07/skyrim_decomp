// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14134b0 Obj14134b0::Function14134b0
// CI hash: 0x14134b0 ?Function14134b0@Obj14134b0@@SAIPEAV1@@Z
// Adapted bodies: none.
#include "Obj14134b0.h"

std::uint32_t Obj14134b0::Function14134b0(Obj14134b0* a_arg0)
{
    if (a_arg0 == nullptr)
    {
        Callee1444380(&g_unk14134b0_0, &g_unk14134b0_1, 0xA5);
    }
    a_arg0->unk08 = 0x67452301;
    a_arg0->unk1C = 0;
    a_arg0->unk00 = 0;
    a_arg0->unk0C = 0xEFCDAB89;
    a_arg0->unk10 = 0x98BADCFE;
    a_arg0->unk14 = 0x10325476;
    a_arg0->unk18 = 0xC3D2E1F0;
    return 0;
}
