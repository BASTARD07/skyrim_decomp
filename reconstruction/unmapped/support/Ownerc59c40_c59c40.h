// Source exposure: mixed (the pinned image listing; through hkArray.h, hkArrayUtil.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations; names from the 2013 linker map).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Ownerc59c40, Ownerc59c40::Functionc59c40, Ownerc59c40::slots, Ownerc59c40::unk10, Ownerc59c40::unk18, Ownerc59c40::freeHead: GUESS(low) STANDIN; the owner class is not identified, only the slot array and the free-list head are used
// Slotc59c40, Slotc59c40::unk00, Slotc59c40::next: GUESS(low) STANDIN; one eight-byte slot whose second word links the free list
// _capacityAndFlags, _data, _size, hkArray, hkContainerHeapAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bshavok/hkArray.h and bshavok/hkContainerHeapAllocator.h
// getAllocator: GUESS(low); declared in bshavok/hkContainerHeapAllocator.h, which the .cpp includes
// hkArrayUtil, hkArrayUtil::_reserveMore: SYMBOLS(tesv-2013-map); declared in bshavok/hkArrayUtil.h, which the .cpp includes
// hkArrayUtil::kCapacityMask: GUESS(low); declared in bshavok/hkArrayUtil.h, which repeats the community hkArray constant of that name and value; the low 30 bits of the capacity word hold the capacity
#pragma once

#include <cstdint>

#include "../../bshavok/hkArray.h"

// One slot of the array; a free slot holds the index of the next free slot.
struct Slotc59c40
{
    std::int32_t unk00;  // 00
    std::int32_t next;   // 04
};

// A partial view of the class that owns the slot array; only what the function uses is declared.
class Ownerc59c40
{
public:
    // Hands out the index of a free slot: the head of the free list when there is one, otherwise a new slot at the end of the array, which is grown first when full.
    std::int32_t Functionc59c40();  // compared: 0xc59c40

    hkArray<Slotc59c40> slots;  // 00
    std::uint64_t unk10;        // 10
    std::uint64_t unk18;        // 18
    std::int32_t freeHead;      // 20
};