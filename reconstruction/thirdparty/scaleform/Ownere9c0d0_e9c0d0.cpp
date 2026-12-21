// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xe9c0d0 Ownere9c0d0::Slot08
// CI hash: 0xe9c0d0 ?Slot08@Ownere9c0d0@@UEAAHXZ
// Adapted bodies: none
#include "Ownere9c0d0_e9c0d0.h"

// Asks the held object, or answers with a fixed code when there is none.
std::int32_t Ownere9c0d0::Slot08()
{
    if (unk10) {
        return unk10->Slot08();
    }
    return kNothingHeld;
}
