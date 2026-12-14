// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xabf360 Objabf360::Functionabf360
// CI hash: 0xabf360 ?Functionabf360@Objabf360@@QEAAIPEAXPEAUDataBabf360@@@Z
// Adapted bodies: none.
#include "Objabf360.h"

std::uint32_t Objabf360::Functionabf360(void* a_arg1, DataBabf360* a_arg2)
{
    Localabf360 local;
    const auto result1 = Calleeabf190();
    PtrAabf360* const result2 = Calleeabf740(this, &local, result1);
    if (result2->unk00 != 0)
    {
        const auto result3 = Calleeabf500(this, result1);
        a_arg2->unk00 = result3;
        return 0;
    }
    return 1;
}
