// Source exposure: mixed (the image's run-time type information; the pinned image listing; through the included header: CrashLogger PDB names, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSOffsetAnimationGenerator: EXE_RTTI
// BoneData_bb5400, unk00, unk48, unk50, unk58, unk60, unk68, unk6C, unk70, unk74, unk78, unk88, unk98, unk9C, unkA0, unkA1: GUESS(low); places as in the merged BSOffsetAnimationGenerator_bb5360.h
// hkbNode_bb2a90, OwnedArraybb2a90: from bshavok/BSIStateManagerModifier_bb2a90.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/BSIStateManagerModifier_bb2a90.h"

// An element of the first array; only its size is known.
struct BoneData_bb5400
{
    std::uint64_t unk00[6];  // 00
};
static_assert(sizeof(BoneData_bb5400) == 0x30, "BoneData size");

// The merged headers of the class BSOffsetAnimationGenerator have no inline destructor for the node it is built on.
// novtable: the destructor in the image does not store the table of the class.
class __declspec(novtable) BSOffsetAnimationGenerator : public hkbNode_bb2a90
{
public:
    ~BSOffsetAnimationGenerator() override;  // compared: 0xbb5400

    std::uint64_t                     unk48;  // 48
    std::uint64_t                     unk50;  // 50
    std::uint64_t                     unk58;  // 58
    std::uint64_t                     unk60;  // 60
    std::uint32_t                     unk68;  // 68
    std::uint32_t                     unk6C;  // 6C
    std::uint32_t                     unk70;  // 70
    std::uint32_t                     unk74;  // 74
    OwnedArraybb2a90<BoneData_bb5400> unk78;  // 78
    OwnedArraybb2a90<std::uint16_t>   unk88;  // 88
    std::int32_t                      unk98;  // 98
    std::int32_t                      unk9C;  // 9C
    bool                              unkA0;  // A0
    bool                              unkA1;  // A1
};
static_assert(offsetof(BSOffsetAnimationGenerator, unk78) == 0x78, "unk78 offset");
static_assert(offsetof(BSOffsetAnimationGenerator, unk88) == 0x88, "unk88 offset");
