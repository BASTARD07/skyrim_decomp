// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x544790 (unmapped/support/Function_544790): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element11dc770, Element11dc770::unk00: GUESS(low) STANDIN
// ArrayAllocator11dc770, ArrayBase11dc770, Function_11dc770, capacityAndLocal, unk04, heap, local, size, data, Deallocate: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Element11dc770
{
    ~Element11dc770();
    std::uint8_t unk00[0x38];  // 00
};

struct ArrayAllocator11dc770
{
    void Deallocate();

    Element11dc770* data()
    {
        return capacityAndLocal < 0 ? reinterpret_cast<Element11dc770*>(local) : heap;
    }

    std::int32_t capacityAndLocal;  // 00
    std::uint32_t unk04;            // 04
    union
    {
        Element11dc770* heap;
        char local[0x70];
    };  // 08
};

static_assert(sizeof(ArrayAllocator11dc770) == 0x78, "ArrayAllocator11dc770 size");

struct ArrayBase11dc770
{
    ~ArrayBase11dc770();

    std::uint32_t size;  // 00
};

class Function_11dc770 :
    public ArrayAllocator11dc770,
    public ArrayBase11dc770
{
public:
    ~Function_11dc770();  // compared: 0x11dc770
};

static_assert(offsetof(Function_11dc770, size) == 0x78, "Function_11dc770::size offset");
