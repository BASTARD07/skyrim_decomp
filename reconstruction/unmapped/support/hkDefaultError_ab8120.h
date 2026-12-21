// Source exposure: mixed (the pinned image listing; through bshavok/hkArray.h, which carries CommonLibSSE-NG declarations; names from the 2013 linker map, the image's run-time type information; declarations from hkArrayUtil.h and hkContainerHeapAllocator.h, which the .cpp includes).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// hkDefaultError: EXE_RTTI STANDIN; only what the code uses is declared
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Functionab8120, unk08, unk10, unk18, values: GUESS(low); slot 07 per the image's table
// a_value: GUESS(low) STANDIN; placeholder names
// _capacityAndFlags, _data, _size, hkArray: from bshavok/hkArray.h, labelled there
// getAllocator, hkContainerHeapAllocator: from bshavok/hkContainerHeapAllocator.h (included by the .cpp), labelled there
// hkArrayUtil, hkArrayUtil::_reserveMore: SYMBOLS(tesv-2013-map); from bshavok/hkArrayUtil.h (included by the .cpp), labelled there
// hkArrayUtil::kCapacityMask: from bshavok/hkArrayUtil.h (included by the .cpp), labelled there; it repeats the community hkArray constant of that name and value
#pragma once

#include <cstdint>

#include "../../bshavok/hkArray.h"

// A partial view of hkDefaultError: only what the compared function uses is declared.
class hkDefaultError
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    // Appends a_value to the int array, growing it first when it is full.
    virtual void Functionab8120(std::int32_t a_value);  // 07

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    hkArray<std::int32_t> values;  // 20
};
