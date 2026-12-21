// Source exposure: mixed (the pinned image listing; through hkArray.h and hkArrayUtil.h, CommonLibSSE-NG declarations; names from the 2013 linker map; declarations from the included hkContainerHeapAllocator.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of 0xad97d0 (unmapped/support/Ownerad97d0_ad97d0): source copied, names replaced by placeholders, and the values that differ set to this function\'s; declarations added where its code needs them.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbfd6d0 Ownerbfd6d0::Functionbfd6d0
// CI hash: 0xbfd6d0 ?Functionbfd6d0@Ownerbfd6d0@@QEAAXPEAX@Z
// Adapted bodies: none.
#include "Ownerbfd6d0_bfd6d0.h"

#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"

// Appends a_item to the pointer array, growing it first when it is full.
void Ownerbfd6d0::Functionbfd6d0(void* a_item)
{
    hkArray<void*>& array = items;
    if (array._size == (array._capacityAndFlags & 0x3FFFFFFF)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(void*));
    }
    array._data[array._size] = a_item;
    ++array._size;
}