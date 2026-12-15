// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the heap helper declarations are taken from reconstruction/bscore/BSSimpleList_240a90.h of this repository.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceEffect, ImageSpaceEffect::~ImageSpaceEffect, NiTPrimitiveArray, NiTPrimitiveArray::data, NiTPrimitiveArray::capacity, NiTPrimitiveArray::size, NiTPrimitiveArray::freeIdx, NiTPrimitiveArray::growthSize: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceEffect::Function1554270, EffectValue, EffectValue::first, EffectValue::second, EffectValue::Allocate, NiTPrimitiveArray::SetAt, NiTPrimitiveArray::~NiTPrimitiveArray, ImageSpaceEffect::unk08, ImageSpaceEffect::values: GUESS(low)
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

// Two values kept per slot, allocated from the game heap.
struct EffectValue
{
    // Allocates from the game heap, whose singleton is initialised on first use.
    static EffectValue* Allocate()
    {
        if (MemMgrGuard_369ac98 != 2u) {
            MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
        }
        return static_cast<EffectValue*>(MemMgrAlloc_cde250(MemMgrInst_369a810, sizeof(EffectValue), 0u, false));
    }

    std::uint32_t first;  // 00
    std::uint32_t second;  // 04
};
static_assert(sizeof(EffectValue) == 0x08, "EffectValue size");

class ImageSpaceEffect
{
public:
    virtual ~ImageSpaceEffect();  // 00
    void Function1554270(std::uint32_t a_index, std::uint32_t a_first, std::uint32_t a_second);  // compared: 0x1554270

    std::uint8_t unk08[0x50];  // 08
    NiTPrimitiveArray<EffectValue*> values;  // 58
};
static_assert(offsetof(ImageSpaceEffect, values) == 0x58, "values offset");
