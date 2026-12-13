// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe74cc0 Obje74cc0::Functione74cc0
// CI hash: 0xe74cc0 ?Functione74cc0@Obje74cc0@@QEAAAEAV1@PEAUDataAe74cc0@@PEAUDataBe74cc0@@M@Z
// Adapted bodies: none.
#include "Obje74cc0.h"

Obje74cc0& Obje74cc0::Functione74cc0(DataAe74cc0* a_arg1, DataBe74cc0* a_arg2, float a_arg3)
{
    unk02 = static_cast<std::int32_t>((((static_cast<float>(a_arg2->unk02) - static_cast<float>(a_arg1->unk02)) * a_arg3) + static_cast<float>(a_arg1->unk02)) + 0.5f);
    unk01 = static_cast<std::int32_t>((((static_cast<float>(a_arg2->unk01) - static_cast<float>(a_arg1->unk01)) * a_arg3) + static_cast<float>(a_arg1->unk01)) + 0.5f);
    unk00 = static_cast<std::int32_t>((((static_cast<float>(a_arg2->unk00) - static_cast<float>(a_arg1->unk00)) * a_arg3) + static_cast<float>(a_arg1->unk00)) + 0.5f);
    unk03 = static_cast<std::int32_t>((((static_cast<float>(a_arg2->unk03) - static_cast<float>(a_arg1->unk03)) * a_arg3) + static_cast<float>(a_arg1->unk03)) + 0.5f);
    return *this;
}
