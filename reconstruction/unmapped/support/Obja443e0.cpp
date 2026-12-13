// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa443e0 Obja443e0::Functiona443e0
// CI hash: 0xa443e0 ?Functiona443e0@Obja443e0@@QEAA_N_K@Z
// Adapted bodies: none.
#include "Obja443e0.h"

bool Obja443e0::Functiona443e0(std::uint64_t a_arg1)
{
    const auto result1 = Callee9b2680(this, a_arg1);
    if (result1 != 0)
    {
        const auto result2 = Callee9d1ad0(a_arg1, &unk10);
        if (result2 != 0)
        {
            const auto result3 = Callee9d1ad0(a_arg1, &unk14);
            if (result3 != 0)
            {
                return true;
            }
            return false;
        }
        return false;
    }
    return false;
}
