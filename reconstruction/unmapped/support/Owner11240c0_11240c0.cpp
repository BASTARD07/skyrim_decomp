// Source exposure: mixed (the pinned image listing; through hkArray.h and hkArrayUtil.h, CommonLibSSE-NG declarations; names from the 2013 linker map; declarations from the included hkContainerHeapAllocator.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xad97d0 (unmapped/support/Ownerad97d0_ad97d0): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x11240c0 Owner11240c0::Function11240c0
// CI hash: 0x11240c0 ?Function11240c0@Owner11240c0@@QEAAXPEAX@Z
// Adapted bodies: none.
#include "Owner11240c0_11240c0.h"

#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"

// Appends a_item to the pointer array, growing it first when it is full.
void Owner11240c0::Function11240c0(void* a_item)
{
    hkArray<void*>& array = items;
    if (array._size == (array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(void*));
    }
    array._data[array._size] = a_item;
    ++array._size;
}
