// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd61170 Objd61170::Functiond61170
// CI hash: 0xd61170 ?Functiond61170@Objd61170@@QEAAIXZ
// Adapted bodies: none.
#include "Objd61170.h"

std::uint32_t Objd61170::Functiond61170()
{
    if (unk330 != nullptr)
    {
        PtrAd61170* const result = Calleed37030(unk330, unk118);
        if (result != nullptr)
        {
            return Calleed14810(&result->unk98);
        }
        return 0;
    }
    return 0;
}
