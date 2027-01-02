// Near miss: 0.45% | layout-unknown
// Source exposure: mixed (binary-analysis of the pinned image listing, community headers).
// Code origin: original; the pinned image listing and decompiler hint
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5282a0 TESWaterReflections::UpdateActor
// Adapted bodies: none.

#include <cstdint>

void TESWaterReflections::UpdateActor()
{
    auto* p = reinterpret_cast<unsigned char*>(this);
    std::uint16_t flags = *reinterpret_cast<std::uint16_t*>(p + 0x10);

    if ((static_cast<unsigned char>(~static_cast<unsigned char>(flags >> 0x0b)) & 1) == 0) {
        *reinterpret_cast<std::uint16_t*>(p + 0x10) = static_cast<std::uint16_t>(flags & 0xf7fe);
        p[0x80] = 0;
        return;
    }

    const bool bit2 = ((static_cast<unsigned char>(flags) >> 2) & 1) != 0;
    if (bit2 == 0) {
        if ((flags & 1) == 0) {
            p[0x80] = 0;
            return;
        }
    } else if (*reinterpret_cast<float*>(p + 0x48) < -63.479f) {
        *reinterpret_cast<float*>(p + 0x48) += 0.25f;
        p[0x80] = 0;
        return;
    }

    if (((static_cast<unsigned char>(flags) >> 2) & 1) == 0 && (flags & 1) != 0) {
        /* fall through to the active update path */
    }
    p[0x80] = 1;
}
