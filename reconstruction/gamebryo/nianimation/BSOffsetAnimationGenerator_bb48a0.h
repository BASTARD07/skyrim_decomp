// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbb48a0 BSOffsetAnimationGenerator::sub_140AD62B0
// Adapted bodies: none
// BSOffsetAnimationGenerator::sub_140AD62B0, BSOffsetAnimationGenerator::sub_140AD6810: CRASHLOGGER_PDB(59818@2026.10.24)
// state30, field60: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class Obj60;

class BSOffsetAnimationGenerator
{
public:
    void sub_140AD62B0(void* arg);  // compared: 0xbb48a0
    void sub_140AD6810(void* arg);

    std::uint8_t unk00[0x30];
    volatile std::uint64_t state30;  // volatile: pinned by the two store-after-call paths
    std::uint8_t unk38[0x28];
    Obj60* field60;                  // 60
    std::uint8_t unk68[8];
};
