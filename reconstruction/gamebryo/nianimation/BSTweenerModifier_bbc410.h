// Source exposure: mixed (the pinned image listing and the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTweenerModifier: EXE_RTTI
// BSTweenerModifier::BSTweenerModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbNode, hkbModifier: GUESS(low) STANDIN; unit-local views of the bases, sized from the copy this constructor makes
// hkbNode::hkbNode: GUESS(low); the base copy at the target's call site
// unk48, unk50, unk51, unk52, unk54, target, rate80, block90, blendC0: GUESS(low); unit-local member names by offset
// Block32, Block48: GUESS(low); the two adjacent vectors at 0x60 and the three at 0x90 travel as blocks
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class hkbNode
{
public:
    hkbNode(const hkbNode& a_rhs) noexcept;  // callee at 0xadbd30
    virtual ~hkbNode();

    std::uint8_t unk08[0x40];
};
static_assert(sizeof(hkbNode) == 0x48, "hkbNode size");

class hkbModifier : public hkbNode
{
public:
    std::uint8_t unk48;
};
static_assert(sizeof(hkbModifier) == 0x50, "hkbModifier size");

struct Block32
{
    __m128 rows[2];
};
static_assert(sizeof(Block32) == 0x20, "Block32 size");

struct Block48
{
    __m128 rows[3];
};
static_assert(sizeof(Block48) == 0x30, "Block48 size");

class BSTweenerModifier : public hkbModifier
{
public:
    BSTweenerModifier(const BSTweenerModifier& a_rhs);

    std::uint8_t unk50;
    std::uint8_t unk51;
    std::uint8_t unk52;
    std::uint8_t unk53;
    float        unk54;
    std::uint8_t unk58[0x8];
    Block32      target;
    float        rate80;
    std::uint8_t unk84[0xC];
    Block48      block90;
    float        blendC0;
};
static_assert(sizeof(BSTweenerModifier) == 0xD0, "BSTweenerModifier size");
static_assert(offsetof(BSTweenerModifier, target) == 0x60, "target offset");
static_assert(offsetof(BSTweenerModifier, rate80) == 0x80, "rate80 offset");
static_assert(offsetof(BSTweenerModifier, block90) == 0x90, "block90 offset");
static_assert(offsetof(BSTweenerModifier, blendC0) == 0xC0, "blendC0 offset");
