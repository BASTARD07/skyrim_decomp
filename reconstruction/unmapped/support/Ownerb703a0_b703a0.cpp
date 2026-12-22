// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xb703a0 Ownerb703a0::Update
// Adapted bodies: none.
// CI hash: 0xb703a0 ?Update@Ownerb703a0@@SAHPEBGPEAUTotalb703a0@@PEAE@Z
#include "Ownerb703a0_b703a0.h"

// For each of the kinds 0x1A to 0x1F: sets a flag bit, also adds to the total for three of them, and for kind 0x1E returns the result of the function at 0xb70950; returns 0 for the others.
std::int32_t Ownerb703a0::Update(const std::uint16_t* a_kind, Totalb703a0* a_total, std::uint8_t* a_flags)
{
    std::int32_t result = 0;
    switch (*a_kind) {
    case 0x1C:
        *a_flags |= kFlagE;
        break;
    case 0x1A:
        *a_flags |= kFlagD;
        break;
    case 0x1B:
        a_total->total += kExtraSmall;
        *a_flags |= kFlagA;
        break;
    case 0x1D:
        a_total->total += kExtraSmall;
        *a_flags |= kFlagC;
        break;
    case 0x1E:
        result = Function0b70950(a_kind, a_total, a_flags);
        break;
    case 0x1F:
        a_total->total += kExtraLarge;
        *a_flags |= kFlagB;
        break;
    default:
        break;
    }
    return result;
}
