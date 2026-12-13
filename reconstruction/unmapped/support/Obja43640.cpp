// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa43640 Obja43640::Functiona43640
// CI hash: 0xa43640 ?Functiona43640@Obja43640@@QEAA_N_K@Z
// Adapted bodies: none.
#include "Obja43640.h"

bool Obja43640::Functiona43640(std::uint64_t a_arg1)
{
    const auto result1 = Callee9b2680(this, a_arg1);
    if (result1 != 0)
    {
        const auto result2 = Callee9d1ad0(a_arg1, &unk10);
        if (result2 != 0)
        {
            const auto result3 = Callee9cf9b0(a_arg1, unk14);
            if (result3 != 0)
            {
                const auto result4 = Callee9b0ce0(a_arg1, unk18);
                if (result4 == 0)
                {
                    return true;
                }
                return false;
            }
            return false;
        }
        return false;
    }
    return false;
}
