// Source exposure: mixed (the pinned image listing; through hkArray.h, hkArrayUtil.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations; names from the 2013 linker map).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of 0xc59c40 (unmapped/support/Ownerc59c40_c59c40): source copied, the class names replaced.
// Ownerc74e00, Ownerc74e00::Functionc74e00, Ownerc74e00::slots, Ownerc74e00::unk10, Ownerc74e00::unk18, Ownerc74e00::freeHead: GUESS(low) STANDIN; the owner class is not identified, only the slot array and the free-list head are used
// Slotc74e00, Slotc74e00::unk00, Slotc74e00::next: GUESS(low) STANDIN; one eight-byte slot whose second word links the free list
// _capacityAndFlags, _data, _size, hkArray, hkContainerHeapAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// getAllocator: GUESS(low); declared in the included header
// kCapacityMask: GUESS(low); the low 30 bits of the capacity word hold the capacity, the bits above them flags
// hkArrayUtil, hkArrayUtil::_reserveMore: SYMBOLS(tesv-2013-map); declared in the included header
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