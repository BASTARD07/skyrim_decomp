// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc44d00 Objc44d00::Functionc44d00
// CI hash: 0xc44d00 ?Functionc44d00@Objc44d00@@QEAAPEAUPtrAc44d00@@PEAUDataAc44d00@@_K@Z
// Adapted bodies: none.
#include "Objc44d00.h"

PtrAc44d00* Objc44d00::Functionc44d00(DataAc44d00* a_arg1, std::uint64_t a_arg2)
{
    if (a_arg1->unk00->unk58 != nullptr && a_arg1->unk00->unk58->unk30 != nullptr)
    {
        return Calleebca490(a_arg1->unk00->unk58->unk30, unk10, unk14, a_arg2);
    }
    return a_arg1->unk00;
}
