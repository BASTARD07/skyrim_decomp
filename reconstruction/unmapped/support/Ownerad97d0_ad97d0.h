// Source exposure: mixed (the pinned image listing; through bshavok/hkArray.h, which carries CommonLibSSE-NG declarations; names from the 2013 linker map; declarations from hkArrayUtil.h and hkContainerHeapAllocator.h, which the .cpp includes).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; hkArray comes from the included bshavok/hkArray.h.
// Ownerad97d0, Ownerad97d0::Functionad97d0, Ownerad97d0::items, a_item, unk00, unk08, unk10, unk18, unk20, unk28: GUESS(low) STANDIN; the owner class is not identified, only its pointer array at 0x30
// _capacityAndFlags, _data, _size, hkArray: from bshavok/hkArray.h, labelled there
// getAllocator, hkContainerHeapAllocator: from bshavok/hkContainerHeapAllocator.h (included by the .cpp), labelled there
// hkArrayUtil, hkArrayUtil::_reserveMore: SYMBOLS(tesv-2013-map); from bshavok/hkArrayUtil.h (included by the .cpp), labelled there
// hkArrayUtil::kCapacityMask: from bshavok/hkArrayUtil.h (included by the .cpp), labelled there; it repeats the community hkArray constant of that name and value
#pragma once

#include <cstdint>

#include "../../bshavok/hkArray.h"

// A partial view of Ownerad97d0: only what the code uses is declared.
class Ownerad97d0
{
public:
    // Appends a_item to the pointer array, growing it first when it is full.
    void Functionad97d0(void* a_item);  // compared: 0xad97d0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    hkArray<void*> items;  // 30
};
