// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf6e620 NiKeyBasedInterpolator::Functionf6e620
// Adapted bodies: none
#include "NiKeyBasedInterpolator_f6e620.h"

std::int32_t NiKeyBasedInterpolator::Functionf6e620(std::uint16_t a_ch) const
{
    if (GetKeyContent(a_ch) == 4) {
        std::uint8_t* arr = GetKeyArray(a_ch);
        std::int32_t total = 0;
        if (arr) {
            total = 0x58;
            const std::uint8_t* bytePtr = arr + 0x2C;
            const std::int32_t* intPtr = reinterpret_cast<const std::int32_t*>(arr + 0x14);
            std::uint64_t remaining = 3;
            do {
                total += static_cast<std::int32_t>(*bytePtr++) * *intPtr++;
            } while (--remaining != 0);
        }
        return total;
    }
    return static_cast<std::int32_t>(GetKeyCount(a_ch)) * GetKeySize(a_ch);
}
