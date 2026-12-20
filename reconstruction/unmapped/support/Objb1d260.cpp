// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x61f720 (unmapped/support/Obj61f720): source copied, names replaced by placeholders.
// Adapted bodies: none.
// 0xb1d260 Objb1d260::Functionb1d260
// CI hash: 0xb1d260 ?Functionb1d260@Objb1d260@@QEAAXXZ
#include "Objb1d260.h"

// Calls a function with the first word and 1 when that word is set.
void Objb1d260::Functionb1d260()
{
    if (unk00 != nullptr)
    {
        Callee15a743c(unk00, 1);
        return;
    }
}
