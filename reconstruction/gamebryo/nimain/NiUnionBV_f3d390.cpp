// Source exposure: mixed (community headers; sibling decompilation code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the helpers are adapted as noted below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf3d390 NiUnionBV::LoadBinary
// CI hash: 0xf3d390 ?LoadBinary@NiUnionBV@@UEAAXAEAVNiStream@@@Z
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/niunionbv_o2_noo1_nooy_variant.cpp:123 (loading body shape)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_2_o2.cpp:160 (array insertion pattern, via the accepted NiUnionBV helper)
// Adapted bodies: SetAt, AddVolume, from the accepted NiUnionBV_f3d8b0.cpp
#include "NiUnionBV_f3d390.h"
#include "../../unmapped/leaves/Leaff25b30.h"
#include "../../unmapped/support/FreeFunction_f25ab0.h"

namespace
{
    // Inlined into the callers below; the accepted neighbour uses the same array helper.
    __forceinline void SetAt(NiTPrimitiveArray<NiBoundingVolume*>& a_array, std::uint32_t a_index,
                             NiBoundingVolume* a_element)
    {
        if (a_index >= a_array._freeIdx) {
            a_array._freeIdx = static_cast<std::uint16_t>(a_index + 1);
            if (a_element) {
                ++a_array._size;
            }
        } else {
            if (a_element) {
                if (!a_array._data[a_index]) {
                    ++a_array._size;
                }
            } else {
                if (a_array._data[a_index]) {
                    --a_array._size;
                }
            }
        }
        a_array._data[a_index] = a_element;
    }

    // Inlined into LoadBinary; the original array add is not a standalone call here.
    __forceinline void AddVolume(NiTPrimitiveArray<NiBoundingVolume*>& a_array, NiBoundingVolume* a_item)
    {
        std::uint16_t i;
        for (i = 0; i < a_array._freeIdx; ++i)
        {
            if (a_array._data[i] == nullptr)
            {
                a_array._data[i] = a_item;
                ++a_array._size;
                return;
            }
        }

        std::uint32_t index = a_array._freeIdx;
        if (index >= a_array._capacity)
        {
            SetSize(a_array, index + a_array._growthSize);
        }

        SetAt(a_array, index, a_item);
    }
}

// Reads a count, then one bounding volume per entry, appending each new one.
void NiUnionBV::LoadBinary(NiStream& a_stream)
{
    reinterpret_cast<Leaff25b30*>(this)->Invoke();

    std::uint32_t count;
    a_stream.iStr->ReadValue(count);
    for (std::uint32_t i = 0; i < count; ++i)
    {
        NiBoundingVolume* item = static_cast<NiBoundingVolume*>(
            Functionf25ab0(reinterpret_cast<Obj_f25ab0*>(&a_stream)));
        auto get = [ptr = &volumes](std::uint32_t j) { return ptr->_data[j]; };
        if (item)
        {
            for (std::uint32_t j = 0; j < volumes._freeIdx; ++j)
            {
                if (item == get(j))
                {
                    goto found;
                }
            }

            AddVolume(volumes, item);
        }
    found:;
    }
}
