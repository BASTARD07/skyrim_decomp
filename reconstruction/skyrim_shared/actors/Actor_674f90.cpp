// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the register schedule was
// recovered by comparing locally compiled variants against the target.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x674f90 Actor::IsIntimidated_1405D1E00
// Adapted bodies: none
#include "Actor_674f90.h"

// Game-time date globals, bound by their addresses in the image: two packed date words and one
// signed day byte. Declared here because no shared header carries them yet.
// g_intimidationDateHigh, g_intimidationDateLow, g_intimidationDayByte: GUESS(low); names inferred from the stamps they form, not from a symbol
extern std::int32_t g_intimidationDateHigh;
extern std::int32_t g_intimidationDateLow;
extern char g_intimidationDayByte;

// Current in-game day as one stamp: the high word is shifted into place, the low word ORed in,
// the whole thing shifted up and the signed day byte ORed into the low bits.
// CurrentDayStamp: GUESS(low); helper name inferred from what it computes and inlined into 0x674f90
static inline std::int32_t CurrentDayStamp()
{
    return ((g_intimidationDateHigh << 4) | g_intimidationDateLow) << 9 | g_intimidationDayByte;
}

// True while the actor's intimidation stamp is still the current day and the intimidated flag
// is clear; otherwise the stamp is reset to "never" and the answer is false.
bool Actor::IsIntimidated_1405D1E00()
{
    bool isIntimidated = false;
    if (intimidationDayStamp != 0x7FFFFFFF && !IsIntimidatedFlagSet()) {
        if (static_cast<std::uint32_t>(CurrentDayStamp()) <= intimidationDayStamp) {
            isIntimidated = true;
        } else {
            intimidationDayStamp = 0x7FFFFFFF;
        }
    }
    return isIntimidated;
}
