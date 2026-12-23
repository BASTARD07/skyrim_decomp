// Source exposure: mixed (the pinned image listing; unmapped/support/Global20bce08.h, which draws on the same listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc66b30 (unmapped/support/Ownerc66b30_c66b30): source copied, names replaced by placeholders, the callee changed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc67250 Ownerc67250::Functionc67250
// Adapted bodies: the body, from repository unit 0xc66b30.
// CI hash: 0xc67250 ?Functionc67250@Ownerc67250@@SAPEAXPEAXPEBUFourFloatsc67250@@1@Z
#include "Ownerc67250_c67250.h"

// guess: copies both four-float inputs into aligned values and passes them with the owner and the global heap allocator to the callee, returning its result.
void* Ownerc67250::Functionc67250(void* a_owner, const FourFloatsc67250* a_first, const FourFloatsc67250* a_second)
{
    return Calleec67350(a_owner, &Global20bce08::unk, AlignedFourFloatsc67250(*a_first), AlignedFourFloatsc67250(*a_second));
}
