// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// StatsNode::sub_1408C8E80: CRASHLOGGER_PDB(59818@2026.10.24)
// StatsNode, Function553f00, gValue980710: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class StatsNode;
void Function553f00(StatsNode* a_node, float a_value);
extern float gValue980710;

class StatsNode
{
public:
    void sub_1408C8E80(float a_value);  // compared: 0x980710

    std::uint8_t unk00[0x28];  // 00
    StatsNode** children;      // 28
    std::uint8_t unk30[0x08];  // 30
    std::uint32_t count;       // 38
    std::uint8_t unk3C[0x2C];  // 3C
};
static_assert(offsetof(StatsNode, children) == 0x28, "StatsNode::children offset");
static_assert(offsetof(StatsNode, count) == 0x38, "StatsNode::count offset");
static_assert(sizeof(StatsNode) == 0x68, "StatsNode size");
