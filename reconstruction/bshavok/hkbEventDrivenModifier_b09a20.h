// Source exposure: mixed (the pinned image listing and its run-time type information; through hkBool.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbModifierWrapper, hkbEventDrivenModifier: EXE_RTTI
// unk08, userData, unk38, unk58, unk60, unk61: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"

// The base; only what this constructor needs is declared.
class hkbModifierWrapper
{
public:
    hkbModifierWrapper();  // callee at 0xb07300
    virtual ~hkbModifierWrapper();

    std::uint8_t  unk08[0x28];  // 08
    std::uint64_t userData;  // 30
    std::uint8_t  unk38[0x20];  // 38
};

class hkbEventDrivenModifier : public hkbModifierWrapper
{
public:
    hkbEventDrivenModifier();
    ~hkbEventDrivenModifier() override;

    std::int64_t unk58;  // 58
    hkBool       unk60;  // 60
    hkBool       unk61;  // 61
};
