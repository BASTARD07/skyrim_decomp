// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc6f880 Objc6f880::Functionc6f880
// CI hash: 0xc6f880 ?Functionc6f880@Objc6f880@@QEAAI_KPEAUDataBc6f880@@@Z
// Adapted bodies: none.
#include "Objc6f880.h"

std::uint32_t Objc6f880::Functionc6f880(std::uint64_t a_arg1, DataBc6f880* a_arg2)
{
    PtrAc6f880* const result = Calleec6f7e0(this, a_arg1);
    if (result->unk00 != 0)
    {
        return 1;
    }
    result->unk00 = a_arg2->unk00;
    return 0;
}
