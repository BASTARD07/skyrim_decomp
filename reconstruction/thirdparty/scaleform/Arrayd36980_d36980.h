// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: PushBack and ResizeNoConstruct are adapted from the cited CommonLibSSE-NG bodies; the element is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: PushBack and ResizeNoConstruct, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayData.h:47 to 51 and include/RE/G/GArrayDataBase.h:82 to 94 (MIT).
// GArrayDefaultPolicy: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, only the capacity
// capacity, GetCapacity, UPInt, GArrayData::PushBack, GArrayDataBase::ResizeNoConstruct, GArrayDataBase::Reserve, GArrayDataBase::data, GArrayDataBase::size, GArrayDataBase::policy, GArrayData::a_val, GArrayDataBase::a_heapAddr, GArrayDataBase::a_newCapacity, GArrayDataBase::a_newSize, GArrayDataBase::oldSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Arrayd36980, Elementd36980, Paird36980: STANDIN GUESS(low); no source names the array or its element
// Paird36980::unk00, Paird36980::unk04, a_first, a_second, a_other, unk00, unk02, unk04, unk08, unk0C, unk10, unk14, unk18, unk20, unk24, unk28, unk2C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

using UPInt = std::uint64_t;

// guess: a number paired with a float; only the copy is seen.
struct Paird36980
{
    // Makes the pair from its two values.
    Paird36980(std::uint32_t a_first, float a_second) : unk00(a_first), unk04(a_second) {}

    // Makes the pair from the two values of another one.
    Paird36980(const Paird36980& a_other) : Paird36980(a_other.unk00, a_other.unk04) {}

    std::uint32_t unk00;  // 00
    float         unk04;  // 04
};

// One element; what its fields mean is not known.
struct Elementd36980
{
    std::uint8_t  unk00;        // 00
    std::uint16_t unk02;        // 02
    std::uint16_t unk04;        // 04
    std::uint32_t unk08;        // 08
    std::uint32_t unk0C;        // 0C
    std::uint32_t unk10;        // 10
    std::uint32_t unk14;        // 14
    Paird36980    unk18;        // 18
    std::uint32_t unk20;        // 20
    std::uint32_t unk24;        // 24
    std::uint32_t unk28;        // 28
    // 0x70 bytes that are only copied as one block; the copy shows no separate fields. guess: floats
    float         unk2C[0x1C];  // 2C
};
static_assert(sizeof(Elementd36980) == 0x9C, "element size");

struct GArrayDefaultPolicy
{
    // Returns the capacity.
    UPInt GetCapacity() const { return capacity; }

    UPInt capacity;  // 00
};

// A growable Scaleform array; only its append is compared.
struct Arrayd36980
{
    void Reserve(const void* a_heapAddr, UPInt a_newCapacity);  // callee at 0xd36d40

    // Sets the size and grows or shrinks the storage; does not construct elements.
    void ResizeNoConstruct(const void* a_heapAddr, UPInt a_newSize)
    {
        const UPInt oldSize = size;
        if (a_newSize < oldSize) {
            if (a_newSize < (policy.GetCapacity() >> 1)) {
                Reserve(a_heapAddr, a_newSize);
            }
        } else if (a_newSize >= policy.GetCapacity()) {
            Reserve(a_heapAddr, a_newSize + (a_newSize >> 2));
        }
        size = a_newSize;
    }

    void PushBack(const Elementd36980& a_val);  // compared: 0xd36980

    Elementd36980*      data;    // 00
    UPInt               size;    // 08
    GArrayDefaultPolicy policy;  // 10
};
static_assert(sizeof(Arrayd36980) == 0x18, "array size");
