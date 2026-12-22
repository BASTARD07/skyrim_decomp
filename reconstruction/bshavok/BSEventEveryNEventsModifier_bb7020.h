// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSEventEveryNEventsModifier: EXE_RTTI
// unk48, unk70, unk74, unk78: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"

// hkbModifier, between the two in the image's type information, is left out.
class BSEventEveryNEventsModifier : public hkbNode
{
public:
    BSEventEveryNEventsModifier(hkFinishLoadedObjectFlag a_flag);

    std::uint8_t  unk48[0x28];  // 48
    std::uint32_t unk70;  // 70
    std::uint8_t  unk74[0x4];  // 74
    std::uint8_t  unk78;  // 78
};
