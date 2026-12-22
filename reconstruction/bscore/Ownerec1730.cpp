// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xec1870 (bscore/BSCounterStorage_ec1870): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xec1730 Ownerec1730::Functionec1730
// CI hash: 0xec1730 ?Functionec1730@Ownerec1730@@QEAAIHI@Z
#include "Ownerec1730.h"

// guess: same compiled code as matched 0xec1870 apart from relocated fields; its role here is not established.
std::uint32_t Ownerec1730::Functionec1730(std::int32_t offset, std::uint32_t origin)
{
    std::uint32_t result = 0;
    switch (origin)
    {
    case 0:
        if (offset < 0 || static_cast<std::uint32_t>(offset) >= size) {
            result = 1;
        } else {
            position = static_cast<std::uint32_t>(offset);
        }
        break;
    case 1:
        if (offset < 0 && static_cast<std::uint32_t>(-offset) > position) {
            result = 1;
        } else if (offset > 0 && position + offset >= size) {
            result = 1;
        } else {
            position += offset;
        }
        break;
    case 2:
        if (offset > 0 || static_cast<std::uint32_t>(-offset) >= size) {
            result = 1;
        } else {
            position = size + offset;
        }
        break;
    default:
        break;
    }
    return result;
}
