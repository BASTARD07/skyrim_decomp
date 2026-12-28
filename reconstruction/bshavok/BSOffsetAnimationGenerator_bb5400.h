// Source exposure: mixed (community declarations; the pinned image listing and its allocator global).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSOffsetAnimationGenerator, hkbBindable: EXE_RTTI
// BSOffsetAnimationGenerator::sub_140AD6E10: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown00, unknown98, unk38, unk78, unk88, OffsetArray, OffsetArray::_data, OffsetArray::_size, OffsetArray::_capacityAndFlags, OffsetArray::ClearAndDeallocate, OffsetTransform: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

#include "unmapped/support/Global20bce08.h"

struct Member38
{
    std::uint8_t unknown[0x40];
    ~Member38();
};

struct OffsetTransform
{
    std::uint8_t unknown[0x30];
};

template <class T>
struct OffsetArray
{
    T* _data;                        // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C

    // Gives back the owned storage and leaves the array empty and non-owning.
    void ClearAndDeallocate()
    {
        _size = 0;
        if ((_capacityAndFlags & 0x80000000) == 0) {
            Allocator20bce08& allocator = Global20bce08::unk;
            allocator.BufFree(_data, (_capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(T)));
        }
        _data = nullptr;
        _capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }
};

class hkbBindable
{
public:
    void sub_1409F5AD0();
};

class BSOffsetAnimationGenerator : public hkbBindable
{
public:
    void sub_140AD6E10();  // compared: 0xbb5400

    std::uint8_t unknown00[0x38];          // 00
    Member38 unk38;                        // 38
    OffsetArray<OffsetTransform> unk78;    // 78
    OffsetArray<std::int16_t> unk88;       // 88
    std::uint8_t unknown98[0x18];          // 98
};
static_assert(offsetof(BSOffsetAnimationGenerator, unk78) == 0x78, "BSOffsetAnimationGenerator::unk78 offset");
static_assert(offsetof(BSOffsetAnimationGenerator, unk88) == 0x88, "BSOffsetAnimationGenerator::unk88 offset");
static_assert(sizeof(BSOffsetAnimationGenerator) == 0xb0, "BSOffsetAnimationGenerator size");
