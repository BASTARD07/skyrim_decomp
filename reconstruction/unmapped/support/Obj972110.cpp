// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x972110 Obj972110::Function972110
// CI hash: 0x972110 ?Function972110@Obj972110@@QEAAIXZ
// Adapted bodies: none.
#include "Obj972110.h"

std::uint32_t Obj972110::Function972110()
{
    if (unk00 != nullptr)
    {
        PtrA972110* const result = Callee1544f0();
        Calleebd3040(unk00, &result->unk2D0, 1);
    }
    return 0;
}
