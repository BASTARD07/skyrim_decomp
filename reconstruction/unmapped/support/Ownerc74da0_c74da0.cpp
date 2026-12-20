// Source exposure: mixed (the pinned image listing; through hkArray.h, hkArrayUtil.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations; names from the 2013 linker map).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of 0xc59c40 (unmapped/support/Ownerc59c40_c59c40): source copied, the class names replaced.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc74da0 Ownerc74da0::Functionc74da0
// CI hash: 0xc74da0 ?Functionc74da0@Ownerc74da0@@QEAAHXZ
// Adapted bodies: none.
#include "Ownerc74da0_c74da0.h"

#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"

// The low 30 bits of the capacity word hold the capacity; the bits above them hold flags.
constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;

// Hands out the index of a free slot: the head of the free list when there is one, otherwise a new slot at the end of the array, which is grown first when full.
std::int32_t Ownerc74da0::Functionc74da0()
{
    const std::int32_t index = freeHead;
    if (index != -1)
    {
        freeHead = slots._data[index].next;
        return index;
    }
    const std::int32_t size = slots._size;
    if (size == (slots._capacityAndFlags & kCapacityMask))
    {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &slots, sizeof(Slotc74da0));
    }
    ++slots._size;
    return size;
}