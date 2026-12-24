// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GASValueArrays_17b1580, Slot, value, unk08, kFour, kTwo, g_values20cdda0, g_values3276610, g_values20cde20, g_values3276690: GUESS(low); global arrays of script values, named after their addresses
// GASValue: from the included header, labelled there
#pragma once

#include <cstdint>

#include "thirdparty/scaleform/GASValue_d0be30.h"

// The number of script values in the two sizes of global array.
struct GASValueArrays_17b1580
{
    // One script value at its full size; the included header declares only the first part.
    struct Slot
    {
        GASValue      value;     // 00
        std::uint64_t unk08[3];  // 08
    };

    static constexpr int kFour = 4;
    static constexpr int kTwo = 2;
};

extern GASValueArrays_17b1580::Slot g_values20cdda0[GASValueArrays_17b1580::kFour];  // address 0x20cdda0
extern GASValueArrays_17b1580::Slot g_values3276610[GASValueArrays_17b1580::kFour];  // address 0x3276610
extern GASValueArrays_17b1580::Slot g_values20cde20[GASValueArrays_17b1580::kTwo];  // address 0x20cde20
extern GASValueArrays_17b1580::Slot g_values3276690[GASValueArrays_17b1580::kTwo];  // address 0x3276690
