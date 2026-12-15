// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// BSTreeNode: GUESS(low)
// BSTreeNode::LinkObject: CRASHLOGGER_PDB(59818@2026.10.24)
// unk188, unk198, unk1a0, unk1b0, Call14e883014e8e30, CallEE539014e8e30: GUESS(low) STANDIN; local shapes for this unit only
#pragma once

#include <cstdint>
#include <cstddef>

void Call14e883014e8e30(void* a_this);
void* CallEE539014e8e30(void* a_arg);

class BSTreeNode
{
public:
    void LinkObject(void* a_arg);

    std::uint8_t unk000[0x188];
    void** unk188;
    std::uint8_t unk190[0x8];
    std::uint32_t unk198;
    std::uint8_t unk19c[0x4];
    void** unk1a0;
    std::uint8_t unk1a8[0x8];
    std::uint32_t unk1b0;
    std::uint8_t unk1b4[0x4];
};
static_assert(sizeof(BSTreeNode) == 0x1b8, "BSTreeNode size");
static_assert(offsetof(BSTreeNode, unk188) == 0x188, "unk188 offset");
static_assert(offsetof(BSTreeNode, unk198) == 0x198, "unk198 offset");
static_assert(offsetof(BSTreeNode, unk1a0) == 0x1a0, "unk1a0 offset");
static_assert(offsetof(BSTreeNode, unk1b0) == 0x1b0, "unk1b0 offset");
