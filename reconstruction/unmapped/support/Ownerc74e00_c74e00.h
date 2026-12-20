// Source exposure: mixed (the pinned image listing; through hkArray.h, hkArrayUtil.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of 0xc59c40 (unmapped/support/Ownerc59c40_c59c40): source copied, the class names replaced.
// Ownerc74e00, Ownerc74e00::Functionc74e00, Ownerc74e00::slots, Ownerc74e00::unk10, Ownerc74e00::unk18, Ownerc74e00::freeHead: GUESS(low) STANDIN; the owner class is not identified, only the slot array and the free-list head are used
// Slotc74e00, Slotc74e00::unk00, Slotc74e00::next: GUESS(low) STANDIN; one eight-byte slot whose second word links the free list
// hkArray, _data, _size, _capacityAndFlags: declared in the included header, which labels them and carries the MIT licence; nothing is copied from it here, so this unit stays CC0
#pragma once

#include <cstdint>

#include "../../bshavok/hkArray.h"

// One slot of the array; a free slot holds the index of the next free slot.
struct Slotc74e00
{
    std::int32_t unk00;  // 00
    std::int32_t next;   // 04
};

// A partial view of the class that owns the slot array; only what the function uses is declared.
class Ownerc74e00
{
public:
    // Hands out the index of a free slot: the head of the free list when there is one, otherwise a new slot at the end of the array, which is grown first when full.
    std::int32_t Functionc74e00();  // compared: 0xc74e00

    hkArray<Slotc74e00> slots;  // 00
    std::uint64_t unk10;        // 10
    std::uint64_t unk18;        // 18
    std::int32_t freeHead;      // 20
};