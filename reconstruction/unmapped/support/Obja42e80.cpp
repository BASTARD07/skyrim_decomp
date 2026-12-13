// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa42e80 Obja42e80::Functiona42e80
// CI hash: 0xa42e80 ?Functiona42e80@Obja42e80@@QEAA_N_K@Z
// Adapted bodies: none.
#include "Obja42e80.h"

bool Obja42e80::Functiona42e80(std::uint64_t a_arg1)
{
    const auto result1 = Callee9b2680(this, a_arg1);
    if (result1 != 0)
    {
        const auto result2 = Callee9d1ad0(a_arg1, &unk10);
        if (result2 != 0)
        {
            return true;
        }
        return false;
    }
    return false;
}
