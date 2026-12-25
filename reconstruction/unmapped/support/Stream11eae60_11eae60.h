// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Stream11eae60, NumberArray11eae60, ReadArray, ReadNumber, ReadCount, Resize, Slot00, Slot01, Slot02, Slot03, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, a_array, a_count, a_index, a_number, a_size, count, i, result, size: GUESS(low)
// ScrapStorage_79b410: from BSTArray_79b410.h, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_79b410.h"

// An array of numbers whose memory comes from a heap it keeps.
class NumberArray11eae60 : public ScrapStorage_79b410
{
public:
    // New numbers keep what the memory holds. For zero the array is emptied and keeps its memory.
    bool Resize(std::uint32_t a_size)
    {
        bool result = true;
        if (a_size == 0) {
            size = 0;
        } else if (a_size != size && a_size > capacity) {
            result = capacity == 0 ? Reserve(a_size, sizeof(std::uint32_t)) : Grow(a_size, size, 0, 0, sizeof(std::uint32_t));
        }
        if (result) {
            size = a_size;
        }
        return result;
    }

    std::uint32_t& operator[](std::uint32_t a_index) { return static_cast<std::uint32_t*>(storage)[a_index]; }

    std::uint32_t size;  // 18
};
static_assert(sizeof(NumberArray11eae60) == 0x20, "NumberArray11eae60 size");

class Stream11eae60
{
public:
    virtual void Slot00();                              // 00
    virtual void Slot01();                              // 01
    virtual void Slot02();                              // 02
    virtual void Slot03();                              // 03
    virtual void ReadCount(std::uint32_t& a_count);     // 04
    virtual void Slot05();                              // 05
    virtual void Slot06();                              // 06
    virtual void Slot07();                              // 07
    virtual void Slot08();                              // 08
    virtual void Slot09();                              // 09
    virtual void Slot0A();                              // 0A
    virtual void Slot0B();                              // 0B
    virtual void ReadNumber(std::uint32_t& a_number);  // 0C

    // Reads a count and then as many numbers.
    bool ReadArray(NumberArray11eae60& a_array);  // compared: 0x11eae60
};
