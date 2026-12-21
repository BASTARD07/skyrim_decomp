// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd79ed0 Functiond79ed0
// CI hash: 0xd79ed0 ?Functiond79ed0@@YAPEADPEAXPEBUHostd79ed0@@@Z
// Adapted bodies: none
// Functiond79ed0, Hostd79ed0, tagged10, unk00: GUESS(low) STANDIN
#include "FreeFunction_d79ed0.h"

// Clears the low two tag bits of a pointer member and returns the address 0xc bytes past it.
char* Functiond79ed0(void*, const Hostd79ed0* a_host)
{
    return reinterpret_cast<char*>((a_host->tagged10 & ~std::uintptr_t(3)) + 0xc);
}
