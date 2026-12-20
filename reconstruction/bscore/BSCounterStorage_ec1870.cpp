// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xec1870 BSCounterStorage::Functionec1870
// Adapted bodies: none
#include "BSCounterStorage_ec1870.h"

std::uint32_t BSCounterStorage::Functionec1870(std::int32_t offset, std::uint32_t origin)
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
