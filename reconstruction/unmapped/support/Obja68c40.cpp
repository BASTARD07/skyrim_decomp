// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa68c40 Obja68c40::Functiona68c40
// CI hash: 0xa68c40 ?Functiona68c40@Obja68c40@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obja68c40.h"

void Obja68c40::Functiona68c40(std::uint64_t a_arg1)
{
    if (unk08 != nullptr)
    {
        const auto result = Calleea6d240(unk08, a_arg1);
        if (result == 0)
        {
            Callee604300(a_arg1);
        }
        return;
    }
    Callee604300(a_arg1);
}
