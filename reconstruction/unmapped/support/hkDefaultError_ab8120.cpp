// Source exposure: mixed (the pinned image listing; through hkArrayUtil.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations; names from the 2013 linker map, the image's run-time type information; declarations from the included hkArray.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab8120 hkDefaultError::Functionab8120
// CI hash: 0xab8120 ?Functionab8120@hkDefaultError@@UEAAXH@Z
// Adapted bodies: none.
#include "hkDefaultError_ab8120.h"

#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"

// Appends the value to the array, growing it first when it is full.
void hkDefaultError::Functionab8120(std::int32_t a_value)
{
    hkArray<std::int32_t>& array = values;
    if (array._size == (array._capacityAndFlags & 0x3FFFFFFF)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(std::int32_t));
    }
    array._data[array._size] = a_value;
    ++array._size;
}
