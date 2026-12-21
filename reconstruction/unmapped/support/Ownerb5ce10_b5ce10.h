// Source exposure: mixed (names from the included headers, which draw on community source, the 2013 map and the CrashLogger PDB; the pinned image listing; names from the included bshavok/hkArray.h, labelled there; names from the included bshavok/hkArrayUtil.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing
// Ownerb5ce10, Ownerb5ce10::AppendPointers, Ownerb5ce10::kPointerSize, a_allocator, a_source, a_count: GUESS(low); placeholder names
// hkArray, hkArray::_data, hkArray::_size, hkArray::_capacityAndFlags: from bshavok/hkArray.h, labelled there
// hkMemoryAllocator, hkArrayUtil, hkArrayUtil::_reserve, hkArrayUtil::kCapacityMask: from bshavok/hkArrayUtil.h (included by the .cpp), labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/hkArray.h"

class hkMemoryAllocator;

// Placeholder array of pointers that appends a run of pointers to its end.
class Ownerb5ce10 : public hkArray<void*>
{
public:
    static constexpr int kPointerSize = 8;

    // Grows the array when needed, then copies count pointers from the source behind the existing ones.
    void AppendPointers(hkMemoryAllocator& a_allocator, void* const* a_source, int a_count);
};
static_assert(sizeof(Ownerb5ce10) == 0x10, "Ownerb5ce10 size");
