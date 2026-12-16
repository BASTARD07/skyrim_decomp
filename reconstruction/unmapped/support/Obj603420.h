// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x3de3e0 (unmapped/support/Obj3de3e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj603420, Obj603420::HeapAllocator, Obj603420::ArrayBase, Obj603420::InnerArray, Obj603420::Element: GUESS(low)
#pragma once
#include <cstdint>

class Obj603420
{
public:
    class HeapAllocator
    {
    public:
        ~HeapAllocator();
        void Deallocate();

        void* data;              // 0x00
        std::uint32_t capacity;  // 0x08
    };

    class ArrayBase
    {
    public:
        ~ArrayBase();

        std::uint32_t size;  // 0x00
    };

    class InnerArray : public HeapAllocator, public ArrayBase
    {
    public:
        ~InnerArray()
        {
            if (data != nullptr) {
                Deallocate();
                size = 0;
            }
        }
    };

    struct Element
    {
        std::uint8_t unk00[0x20];  // 0x00
        InnerArray inner;          // 0x20
    };

    class OuterArray603420 : public HeapAllocator, public ArrayBase
    {
    public:
        ~OuterArray603420();  // compared: 0x603420
    };
};
