// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x72bae0 (unmapped/support/Owner72bae0_72bae0): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// 0xc80f60 Ownerc80f60::Functionc80f60
// Adapted bodies: none.
// CI hash: 0xc80f60 ?Functionc80f60@Ownerc80f60@@SAXPEAX00PEAVOwnerc80f60Handler@@@Z
#include "Ownerc80f60_c80f60.h"

// Passes its first two arguments to slot 1 of the handler given last.
void Ownerc80f60::Functionc80f60(void* a_first, void* a_second, void* a_unused, Ownerc80f60Handler* a_third)
{
    a_third->Vfunc01(a_first, a_second);
}