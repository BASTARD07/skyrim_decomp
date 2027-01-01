// Source exposure: mixed (community declarations; symbol names of sibling builds; a sibling source; merged units named below; the pinned image listing; the sources of the included headers).
// Code origin: original declarations; BSTArray::AddN is adapted from the cited sibling through the merged bscore/BSTArray2d3e00.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: BSTArray::AddN (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_4_f5_mbsscraparray-bstarray-nipoint3ops-nipoint3.cpp:15 (AddN)
// BSTArray::AddN: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SetAllocSize_ce0c10: SYMBOLS(tesv-2013-map)
// CellGrassData, grassModelKey, triShape, BSInstanceTriShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGrassShaderProperty, EnsureScaleCount, scales, g_groupLock332e210, g_frameSeconds20d68d4, g_maxFadeStep20d668c: GUESS(low); the names of the merged units
// shaderProperty: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// instanceIndices, fades, instances, LockInstanceGroups, UnlockInstanceGroups, g_grassFadeSetting20794e8, g_grassFadeSecondsSetting20794d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "../../bsmain/Setting_24ebc0.h"
#include "../../unmapped/represented/BSTArrayReserve.h"
#include "TESObjectCELL_2d94b0.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Gives an array room for more elements; false when there is no memory. The array is named by the place of its size.
bool SetAllocSize_ce0c10(std::uint32_t* a_size, const array_reserve::IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_newSize, std::uint32_t a_itemSize);  // callee at 0xce0c10

// Appends copies of a value; returns the index of the first, or -1 when there is no memory.
template <class T>
// noinline: own body at 0x2d3e00, compared in bscore/BSTArray2d3e00.cpp; the image calls it out of line from UpdateGrassFade
__declspec(noinline) std::uint32_t BSTArray<T>::AddN(const T& a_value, std::uint32_t a_count)
{
    const std::uint32_t oldSize = size;
    const std::uint32_t newSize = oldSize + a_count;
    if (!SetAllocSize_ce0c10(&size, array_reserve::BSTArrayAllocatorFunctor<BSTArray>(*this), capacity, newSize, sizeof(T))) {
        return 0xFFFFFFFF;
    }
    T* item = data + size;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        new (item) T(a_value);
        ++item;
    }
    size += a_count;
    return oldSize;
}

// How the grass of one shape is drawn. Partial view.
class BSGrassShaderProperty
{
public:
    void EnsureScaleCount(std::uint32_t a_count);  // callee at 0x151dbf0

    std::uint8_t    unk000[0x160];  // 000
    BSTArray<float> scales;         // 160
};
static_assert(offsetof(BSGrassShaderProperty, scales) == 0x160, "BSGrassShaderProperty::scales offset");

// The shape that draws every instance of one kind of grass in a cell. Partial view.
class BSInstanceTriShape : public NiRefObject
{
public:
    std::uint8_t           unk010[0x118];   // 010
    BSGrassShaderProperty* shaderProperty;  // 128
    std::uint8_t           unk130[0x30];    // 130
    BSTArray<void*>        instances;       // 160
};
static_assert(offsetof(BSInstanceTriShape, shaderProperty) == 0x128, "BSInstanceTriShape::shaderProperty offset");
static_assert(offsetof(BSInstanceTriShape, instances) == 0x160, "BSInstanceTriShape::instances offset");

// One kind of grass in a cell: its shape, the places of its instances in the shape and how far each has faded in.
struct CellGrassData
{
    std::uint64_t                 unk00;            // 00
    const char*                   grassModelKey;    // 08
    NiPointer<BSInstanceTriShape> triShape;         // 10
    BSTArray<std::uint32_t>       instanceIndices;  // 18
    BSTArray<float>               fades;            // 30
};
static_assert(offsetof(CellGrassData, fades) == 0x30, "CellGrassData::fades offset");

extern Setting g_grassFadeSetting20794e8;         // data at 0x20794e8
extern Setting g_grassFadeSecondsSetting20794d0;  // data at 0x20794d0
extern float   g_frameSeconds20d68d4;             // data at 0x20d68d4; the length of the frame
extern float   g_maxFadeStep20d668c;              // data at 0x20d668c; the largest change of a fade in one frame
extern long    g_groupLock332e210;                // data at 0x332e210; guards the instances of every shape

inline void LockInstanceGroups()
{
    // atomic: the lock word is shared between threads
    while (_InterlockedCompareExchange(&g_groupLock332e210, 1, 0) != 0) {
        Sleep(0);
    }
    _mm_mfence();  // the lock is taken before the instances are read
}

inline void UnlockInstanceGroups()
{
    g_groupLock332e210 = 0;
    _mm_mfence();  // the release is visible to the other threads
}
