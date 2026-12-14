// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0xfdfd60 (gamebryo/nimain/BSDebrisNode_fdfd60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// NiObject: EXE_RTTI; single inheritance in that order
// Adapted bodies: none
// Functionec3eb0, Ownerec3eb0: GUESS(low) STANDIN
// BSRangeNode, BSRangeNode::BSRangeNode: GUESS(low) STANDIN
#pragma once
#include "BSDebrisNode_fdfd60.h"

class Ownerec3eb0 : public BSRangeNode
{
public:
    Ownerec3eb0() : BSRangeNode() {}

    // Streaming factory: a new, default debris node.
    static NiObject* Functionec3eb0();
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    std::uint64_t unk1A0;  // 1A0
    std::uint64_t unk1A8;  // 1A8
    std::uint64_t unk1B0;  // 1B0
    std::uint64_t unk1B8;  // 1B8
    std::uint64_t unk1C0;  // 1C0
    std::uint64_t unk1C8;  // 1C8
    std::uint64_t unk1D0;  // 1D0
    std::uint64_t unk1D8;  // 1D8
    std::uint64_t unk1E0;  // 1E0
    std::uint64_t unk1E8;  // 1E8
    std::uint64_t unk1F0;  // 1F0
    std::uint64_t unk1F8;  // 1F8
    std::uint64_t unk200;  // 200
    std::uint64_t unk208;  // 208
    std::uint64_t unk210;  // 210
};

static_assert(sizeof(Ownerec3eb0) == 0x218, "a debris node is 0x218 bytes");
