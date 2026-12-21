// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StatsNode::sub_1408C8F40: CRASHLOGGER_PDB(59818@2026.10.24)
// StatsNode, StatsNodeBase_9807d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class StatsNodeBase_9807d0
{
public:
    void Refresh();  // 0x556500
};

class StatsNode : public StatsNodeBase_9807d0
{
public:
    void sub_1408C8F40();  // compared: 0x9807d0

    std::uint8_t unk00[0x28];  // 0x00
    StatsNode** children;      // 0x28
    std::uint8_t unk30[0x08];  // 0x30
    std::uint32_t count;       // 0x38
};
static_assert(offsetof(StatsNode, children) == 0x28, "children offset");
static_assert(offsetof(StatsNode, count) == 0x38, "count offset");
