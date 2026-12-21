// Source exposure: mixed (the pinned image listing; through hkArray.h and hkArrayUtil.h, CommonLibSSE-NG declarations; names from the 2013 linker map; declarations from hkContainerHeapAllocator.h, which the .cpp includes).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xad97d0 (unmapped/support/Ownerad97d0_ad97d0): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// Owner11240c0, Owner11240c0::Function11240c0, Owner11240c0::items, a_item, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38: GUESS(low) STANDIN; the owner class is not identified, only its pointer array at 0x40
// _capacityAndFlags, _data, _size, hkArray: from bshavok/hkArray.h, labelled there
// getAllocator, hkContainerHeapAllocator: from bshavok/hkContainerHeapAllocator.h (included by the .cpp), labelled there
// hkArrayUtil, hkArrayUtil::_reserveMore: SYMBOLS(tesv-2013-map); from bshavok/hkArrayUtil.h (included by the .cpp), labelled there
// hkArrayUtil::kCapacityMask: from bshavok/hkArrayUtil.h (included by the .cpp), labelled there; it repeats the community hkArray constant of that name and value
#pragma once

#include <cstdint>

#include "../../bshavok/hkArray.h"

// A partial view of Owner11240c0: only what the code uses is declared.
class Owner11240c0
{
public:
    // Appends a_item to the pointer array, growing it first when it is full.
    void Function11240c0(void* a_item);  // compared: 0x11240c0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    hkArray<void*> items;  // 40
};
