// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa45170 Obja45170::Functiona45170
// CI hash: 0xa45170 ?Functiona45170@Obja45170@@QEAA_NI_K@Z
// Adapted bodies: none.
#include "Obja45170.h"

bool Obja45170::Functiona45170(std::uint32_t a_arg1, std::uint64_t a_arg2)
{
    const auto result = Callee301120(a_arg2);
    if (result != 0)
    {
        return Callee190b40(result);
    }
    Callee9cf6e0(a_arg2, &g_unka45170_0, this, a_arg1, 2);
    return false;
}
