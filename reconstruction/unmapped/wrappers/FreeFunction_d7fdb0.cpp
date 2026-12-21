// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd7fdb0 Functiond7fdb0
// CI hash: 0xd7fdb0 ?Functiond7fdb0@@YAPEADPEBUHostd7fdb0@@@Z
// Adapted bodies: none
// Functiond7fdb0, Hostd7fdb0, NodeAd7fdb0, NodeBd7fdb0, Leafd7fdb0, nodeA38, nodeB18, leaf40, tagged48, unk00: GUESS(low) STANDIN
#include "FreeFunction_d7fdb0.h"

// Untags a deeply nested pointer field and returns the address 0xc bytes past it.
char* Functiond7fdb0(const Hostd7fdb0* a_host)
{
    return reinterpret_cast<char*>((a_host->nodeA38->nodeB18->leaf40->tagged48 & ~std::uintptr_t(3)) + 0xc);
}
