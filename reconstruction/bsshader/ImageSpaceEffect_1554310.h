// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the heap helper declarations are taken from reconstruction/bscore/BSSimpleList_240a90.h of this repository.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceEffect, ImageSpaceEffect::~ImageSpaceEffect, NiTPrimitiveArray, NiTPrimitiveArray::capacity, NiTPrimitiveArray::size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceEffect::Function1554310, EffectQuad, EffectQuad::v00, EffectQuad::v04, EffectQuad::v08, EffectQuad::v0C, EffectQuad::Allocate, NiTPrimitiveArray::SetAt, NiTPrimitiveArray::~NiTPrimitiveArray, NiTPrimitiveArray::data, NiTPrimitiveArray::freeIdx, NiTPrimitiveArray::growthSize, ImageSpaceEffect::unk08, ImageSpaceEffect::values: GUESS(low)
// MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250: GUESS(low); the heap singleton, its init guard and its allocation call
#pragma once

#include <cstdint>
#include <cstddef>

extern "C" {
    extern std::uint32_t MemMgrGuard_369ac98;
    extern std::uint8_t MemMgrInst_369a810[1];
    void __cdecl MemMgrEnsure_cde810(void* self, std::uint32_t* state);
    void* __cdecl MemMgrAlloc_cde250(void* self, std::size_t size, std::uint32_t align, bool alignReq);
}

template <class T>
class NiTPrimitiveArray
{
public:
    virtual ~NiTPrimitiveArray();

    // Stores an element, growing the used size and tracking how many slots are filled.
    void SetAt(std::uint32_t a_index, T a_element)
    {
        if (a_index >= size) {
            size = static_cast<std::uint16_t>(a_index + 1);
            ++freeIdx;
        } else if (!data[a_index]) {
            ++freeIdx;
        }
        data[a_index] = a_element;
    }

    T* data;  // 08
    std::uint16_t capacity;  // 10
    std::uint16_t size;  // 12
    std::uint16_t freeIdx;  // 14
    std::uint16_t growthSize;  // 16
};
static_assert(sizeof(NiTPrimitiveArray<void*>) == 0x18, "NiTPrimitiveArray size");

// Four values kept per slot, allocated from the game heap.
struct EffectQuad
{
    // Allocates from the game heap, whose singleton is initialised on first use.
    static EffectQuad* Allocate()
    {
        if (MemMgrGuard_369ac98 != 2u) {
            MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
        }
        return static_cast<EffectQuad*>(MemMgrAlloc_cde250(MemMgrInst_369a810, sizeof(EffectQuad), 0u, false));
    }

    std::uint32_t v00;  // 00
    std::uint32_t v04;  // 04
    std::uint32_t v08;  // 08
    std::uint32_t v0C;  // 0C
};
static_assert(sizeof(EffectQuad) == 0x10, "EffectQuad size");

class ImageSpaceEffect
{
public:
    virtual ~ImageSpaceEffect();  // 00
    void Function1554310(std::uint32_t a_index, std::uint32_t a_v00, std::uint32_t a_v08, std::uint32_t a_v04, std::uint32_t a_v0C);  // compared: 0x1554310

    std::uint8_t unk08[0x50];  // 08
    NiTPrimitiveArray<EffectQuad*> values;  // 58
};
static_assert(offsetof(ImageSpaceEffect, values) == 0x58, "values offset");
