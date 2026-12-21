// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd60fc0 Functiond60fc0
// CI hash: 0xd60fc0 ?Functiond60fc0@@YAIPEBUHostd60fc0@@@Z
// Adapted bodies: none
// Functiond60fc0, Hostd60fc0, Midd60fc0, Leafd60fc0, mid20, leaf40, val50, unk00: GUESS(low) STANDIN
#include "FreeFunction_d60fc0.h"

// Loads a 32-bit field through two nested pointer indirections.
std::uint32_t Functiond60fc0(const Hostd60fc0* a_host)
{
    return a_host->mid20->leaf40->val50;
}
