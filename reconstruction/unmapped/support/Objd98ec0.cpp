// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd98ec0 Objd98ec0::Functiond98ec0
// CI hash: 0xd98ec0 ?Functiond98ec0@Objd98ec0@@QEAAX_K000@Z
// Adapted bodies: none.
#include "Objd98ec0.h"

void Objd98ec0::Functiond98ec0(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4)
{
    if (unk118->unk180 != nullptr)
    {
        Calleee4f8e0(unk118, a_arg1, a_arg2, a_arg3, a_arg4);
        if (unk118->unk180 != nullptr)
        {
            const auto result7 = Calleee40800(unk118->unk10);
            const auto result8 = Calleee51d30(unk118->unk180);
            if (result8 > result7)
            {
                Calleee536d0(unk118->unk180, result7, 0);
            }
        }
        Calleed9e690(this);
        Calleed95550(this);
        return;
    }
}
