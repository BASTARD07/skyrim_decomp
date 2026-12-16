// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the pinned image listing and community declarations only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraph, sub_1409F1790: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbBehaviorGraphData, data, attributeDefaults: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbGenerator, hkArray, hkRefPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown00, unknown20, unknown48, unknown90: GUESS(low)
#pragma once

#include <cstdint>
#include "hkArray.h"
#include "hkbGenerator.h"
#include "hkRefPtr.h"

struct hkbBehaviorGraphData
{
    std::uint8_t unknown00[0x10];      // 00
    hkArray<float> attributeDefaults;  // 10
    std::uint8_t unknown20[0x60];      // 20
};
static_assert(sizeof(hkbBehaviorGraphData) == 0x80, "hkbBehaviorGraphData layout");

class hkbBehaviorGraph : public hkbGenerator
{
public:
    std::int32_t sub_1409F1790() const;

    std::uint8_t unknown48[0x40];        // 48
    hkRefPtr<hkbBehaviorGraphData> data; // 88
    std::uint8_t unknown90[0xA0];        // 90
};
static_assert(sizeof(hkbBehaviorGraph) == 0x130, "hkbBehaviorGraph size");
