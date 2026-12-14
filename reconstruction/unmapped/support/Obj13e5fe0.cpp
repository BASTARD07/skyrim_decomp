// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13e5fe0 Obj13e5fe0::Function13e5fe0
// CI hash: 0x13e5fe0 ?Function13e5fe0@Obj13e5fe0@@QEAAXPEAX_K@Z
// Adapted bodies: none.
#include "Obj13e5fe0.h"

void Obj13e5fe0::Function13e5fe0(void* a_arg1, std::uint64_t a_arg2)
{
    if (a_arg2 != 0)
    {
        const auto result = Callee13e5ee0();
        if (result != 0)
        {
            Callee13e5e30(this, a_arg2);
        }
    }
}
