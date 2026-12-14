// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa49ad0 Obja49ad0::Functiona49ad0
// CI hash: 0xa49ad0 ?Functiona49ad0@Obja49ad0@@QEAA_N_K@Z
// Adapted bodies: none.
#include "Obja49ad0.h"

bool Obja49ad0::Functiona49ad0(std::uint64_t a_arg1)
{
    const auto result1 = Callee9b2680(this, a_arg1);
    if (result1 != 0)
    {
        const auto result2 = Callee9d1ad0(a_arg1, &unk10);
        if (result2 != 0)
        {
            const auto result3 = Calleea29800(a_arg1, unk14);
            if (result3 == 0)
            {
                return true;
            }
            return false;
        }
        return false;
    }
    return false;
}
