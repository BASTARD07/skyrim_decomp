// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xde72c0 Objde72c0::Functionde72c0
// CI hash: 0xde72c0 ?Functionde72c0@Objde72c0@@QEAAAEAV1@PEAXII@Z
// Adapted bodies: none.
#include "Objde72c0.h"

Objde72c0& Objde72c0::Functionde72c0(void* a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3)
{
    unk08 = a_arg1;
    unk10 = a_arg2;
    unk14 = a_arg3;
    if (a_arg1 != nullptr)
    {
        const auto result = Calleedf0ed0();
        unk00 = result;
        Calleedeab40(unk08, a_arg2, a_arg3, result);
        return *this;
    }
    unk00 = 0;
    return *this;
}
