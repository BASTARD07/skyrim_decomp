// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// hkSingletonInitNode: CRASHLOGGER_PDB(59818@2026.10.24)
// hkSingletonInitNode::findByName: CRASHLOGGER_PDB(59818@2026.10.24)
// name, next, StrCmp: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkSingletonInitNode
{
public:
    static std::int32_t StrCmp(const char* a_lhs, const char* a_rhs);  // external
    const hkSingletonInitNode* findByName(const char* a_name) const;  // compared: 0xaaa6b0

    const char* name;           // 00
    std::uint8_t pad08[0x08];   // 08
    hkSingletonInitNode* next;  // 10
};
static_assert(offsetof(hkSingletonInitNode, name) == 0x00, "hkSingletonInitNode::name offset");
static_assert(offsetof(hkSingletonInitNode, next) == 0x10, "hkSingletonInitNode::next offset");
