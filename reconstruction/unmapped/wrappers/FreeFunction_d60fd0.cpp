// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd60fd0 Functiond60fd0
// CI hash: 0xd60fd0 ?Functiond60fd0@@YAPEADPEBUHostd60fd0@@@Z
// Adapted bodies: none
// Functiond60fd0, Hostd60fd0, Midd60fd0, Leafd60fd0, mid20, leaf40, tagged48, unk00: GUESS(low) STANDIN
#include "FreeFunction_d60fd0.h"

// Untags a nested pointer field and returns the address 0xc bytes past it.
char* Functiond60fd0(const Hostd60fd0* a_host)
{
    return reinterpret_cast<char*>((a_host->mid20->leaf40->tagged48 & ~std::uintptr_t(3)) + 0xc);
}
