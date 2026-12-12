// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa74f70 Obja74f70::Functiona74f70
// CI hash: 0xa74f70 ?Functiona74f70@Obja74f70@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obja74f70.h"

void Obja74f70::Functiona74f70(std::uint64_t a_arg1)
{
    const auto result1 = Calleea740a0(a_arg1);
    const auto result2 = g_unka74f70_0(result1);
    if (result2 != 0)
    {
        unk68 = 0;
        return;
    }
    unk68 = result1;
    g_unka74f70_1(this);
}
