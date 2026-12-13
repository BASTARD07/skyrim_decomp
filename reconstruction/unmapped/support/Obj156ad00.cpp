// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x156ad00 Obj156ad00::Function156ad00
// CI hash: 0x156ad00 ?Function156ad00@Obj156ad00@@SAXPEAV1@@Z
// Adapted bodies: none.
#include "Obj156ad00.h"

void Obj156ad00::Function156ad00(Obj156ad00* a_arg0)
{
    if (g_unk156ad00_1 != 2)
    {
        Calleecde810(&g_unk156ad00_0, &g_unk156ad00_1);
    }
    const auto result = Calleecdd7e0(&g_unk156ad00_0, 0);
    if (a_arg0 != nullptr && result != 0)
    {
        Calleecdfc60(result, a_arg0);
    }
}
