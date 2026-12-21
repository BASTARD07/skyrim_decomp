// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0x1563b90.
// SPDX-License-Identifier: CC0-1.0
// BSClearZNode, BSClearZNodeBase, flag128, value12C, value130, padding: GUESS(low)
// BSClearZNode::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class BSClearZNodeBase
{
public:
    explicit BSClearZNodeBase(bool flag);  // external: 0xee1940
    virtual ~BSClearZNodeBase();           // 00

    std::uint8_t pad08[0x120];  // 08
};
static_assert(sizeof(BSClearZNodeBase) == 0x128, "BSClearZNodeBase size");

class BSClearZNode : public BSClearZNodeBase
{
public:
    BSClearZNode();  // compared: 0x1563b90

    bool          flag128;   // 128
    bool          flag129;   // 129
    std::uint16_t pad12A;    // 12A
    float         value12C;  // 12C
    float         value130;  // 130
};
static_assert(offsetof(BSClearZNode, flag128) == 0x128, "BSClearZNode::flag128 offset");
static_assert(offsetof(BSClearZNode, flag129) == 0x129, "BSClearZNode::flag129 offset");
static_assert(offsetof(BSClearZNode, value12C) == 0x12C, "BSClearZNode::value12C offset");
static_assert(offsetof(BSClearZNode, value130) == 0x130, "BSClearZNode::value130 offset");
