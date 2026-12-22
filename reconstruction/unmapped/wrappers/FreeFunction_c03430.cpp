// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc03430 Functionc03430
// CI hash: 0xc03430 ?Functionc03430@@YAXPEAUHostc03430@@I@Z
// Adapted bodies: none
// Functionc03430, Hostc03430, ptr10, unk00, Calleeb70360: GUESS(low) STANDIN
#include "FreeFunction_c03430.h"

// Forwards the host and its pointer member to the callee when the host is non-null and the flag is nonzero.
void Functionc03430(Hostc03430* a_host, std::uint32_t a_flag)
{
    if (a_host && a_flag)
    {
        Calleeb70360(a_host, a_host->ptr10);
    }
}
