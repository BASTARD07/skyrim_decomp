// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xac8f70 Objac8f70::Functionac8f70
// CI hash: 0xac8f70 ?Functionac8f70@Objac8f70@@QEAAX_K@Z
// Adapted bodies: none.
#include "Objac8f70.h"

// Passes the key on when the table at 0x88 knows it.
void Objac8f70::Functionac8f70(std::uint64_t a_arg1)
{
    if (unk88 != nullptr)
    {
        const auto result = Calleeacad50(unk88, a_arg1);
        if (result != 0xFFFFFFFF)
        {
            Calleeaa6a60(&unk70, &g_unkac8f70_0, a_arg1, 1);
        }
    }
}
