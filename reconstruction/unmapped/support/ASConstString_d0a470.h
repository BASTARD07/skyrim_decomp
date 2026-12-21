// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original; the listing and the CrashLogger name only
// SPDX-License-Identifier: CC0-1.0
// Scaleform::GFx::ASConstString::GetLength: CRASHLOGGER_PDB(59818@2026.10.24)
// GASStringNode, ComputeNodeLength, ASConstString::node, GASStringNode::unk08: GUESS(low); the layout is read from the listing (fields at 0x00, 0x14, 0x18)
#pragma once

#include <cstddef>
#include <cstdint>

namespace Scaleform
{
namespace GFx
{
struct GASStringNode
{
    void* data;                  // 0x00
    std::uint8_t unk08[0x0C];    // 0x08
    std::uint32_t flagsAndHash;  // 0x14
    std::uint32_t length;        // 0x18
};
static_assert(offsetof(GASStringNode, flagsAndHash) == 0x14, "flags word at 0x14");
static_assert(offsetof(GASStringNode, length) == 0x18, "length at 0x18");

// The out-of-line length computation the uncached path calls (callee at 0xd04b60).
std::uint32_t ComputeNodeLength(void* a_data, std::size_t a_length);  // external

class ASConstString
{
public:
    std::uint32_t GetLength();  // compared: 0xd0a470

    GASStringNode* node;  // 0x00
};
static_assert(sizeof(ASConstString) == 8, "ASConstString holds one node pointer");
}
}
