// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through UI_Text_15f4950.h, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x15f4950 (skyrim/interface/UI_Text_15f4950): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// style: GUESS(low)
// Function1608680, Owner1608680: GUESS(low) STANDIN
// kNoTint, gap00, gapA8, gapBF: GUESS(low) STANDIN
#pragma once
#include "UI_Text_15f4950.h"

class Owner1608680
{
public:
    // The tint value that means no tint is set.
    static constexpr std::uint32_t kNoTint = 0xCCFF00FF;

    void Function1608680(std::int32_t style);

    // Drops the cached rendered text so the next draw rebuilds it.
    void ReleaseRendered()
    {
        if (rendered != nullptr) {
            rendered->Release();
        }
        rendered = nullptr;
    }

    std::uint8_t      gap00[0xa4];
    // 0xA4
    std::int32_t      textStyle;
    std::uint8_t      gapA8[0x16];
    // 0xBE
    bool              wrapFlag;
    std::uint8_t      gapBF[0x15];
    // 0xD4
    std::uint32_t     tintColor;
    // 0xD8
    GRefCountNTSImpl* rendered;
};
static_assert(offsetof(Owner1608680, tintColor) == 0xd4, "tint offset");
static_assert(offsetof(Owner1608680, rendered) == 0xd8, "cached text offset");
