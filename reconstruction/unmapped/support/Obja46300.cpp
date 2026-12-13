// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa46300 Obja46300::Functiona46300
// CI hash: 0xa46300 ?Functiona46300@Obja46300@@QEAA_NI_K@Z
// Adapted bodies: none.
#include "Obja46300.h"

bool Obja46300::Functiona46300(std::uint32_t a_arg1, std::uint64_t a_arg2)
{
    const auto result = Callee301120(a_arg2);
    if (result != 0)
    {
        return Callee190b00(result);
    }
    Callee9cf6e0(a_arg2, &g_unka46300_0, this, a_arg1, 2);
    return false;
}
