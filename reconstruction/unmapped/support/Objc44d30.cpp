// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc44d30 Objc44d30::Functionc44d30
// CI hash: 0xc44d30 ?Functionc44d30@Objc44d30@@QEAAPEAUPtrAc44d30@@PEAUDataAc44d30@@_K@Z
// Adapted bodies: none.
#include "Objc44d30.h"

PtrAc44d30* Objc44d30::Functionc44d30(DataAc44d30* a_arg1, std::uint64_t a_arg2)
{
    if (a_arg1->unk00->unk58 != nullptr && a_arg1->unk00->unk58->unk30 != nullptr)
    {
        return Calleebca620(a_arg1->unk00->unk58->unk30, unk10, unk14, a_arg2);
    }
    return a_arg1->unk00;
}
