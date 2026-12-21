// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11cb0e0 ApplyModeConfig
// Adapted bodies: none
#include "FreeFunction_11cb0e0.h"

// Copy mode-specific fields from a_src into a_dst and update the two mode flag bits at offset 0x3B.
void ApplyModeConfig(ModeConfigDst* a_dst, const ModeConfigSrc* a_src)
{
    switch (a_src->mode)
    {
    case 0:
        a_dst->flags3B &= static_cast<std::uint8_t>(~kModeMask);
        break;
    case 1:
        a_dst->flags3B = static_cast<std::uint8_t>((a_dst->flags3B & ~kModeBit3) | kModeBit2);
        a_dst->unk00 = a_src->unk10;
        break;
    case 2:
    case 3:
        a_dst->unk00 = a_src->unk04;
        a_dst->unk04 = a_src->unk08;
        a_dst->unk08 = a_src->unk0C;
        a_dst->flags3B = static_cast<std::uint8_t>(
            (a_dst->flags3B & ~kModeMask) | ((a_src->mode == 2) ? kModeBit3 : kModeMask));
        break;
    default:
        break;
    }
    a_dst->unk0C = a_src->unk14;
}
