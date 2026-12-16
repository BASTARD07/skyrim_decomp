// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x544790 (unmapped/support/Function_544790): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element63c660, Element63c660::unk00: GUESS(low) STANDIN
// ArrayAllocator63c660, ArrayBase63c660, Function_63c660, capacityAndLocal, unk04, heap, local, size, data, Deallocate: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Element63c660
{
    ~Element63c660();
    std::uint8_t unk00[0x10];  // 00
};

struct ArrayAllocator63c660
{
    void Deallocate();

    Element63c660* data()
    {
        return capacityAndLocal < 0 ? reinterpret_cast<Element63c660*>(local) : heap;
    }

    std::int32_t capacityAndLocal;  // 00
    std::uint32_t unk04;            // 04
    union
    {
        Element63c660* heap;
        char local[0x40];
    };  // 08
};

static_assert(sizeof(ArrayAllocator63c660) == 0x48, "ArrayAllocator63c660 size");

struct ArrayBase63c660
{
    ~ArrayBase63c660();

    std::uint32_t size;  // 00
};

class Function_63c660 :
    public ArrayAllocator63c660,
    public ArrayBase63c660
{
public:
    ~Function_63c660();  // compared: 0x63c660
};

static_assert(offsetof(Function_63c660, size) == 0x48, "Function_63c660::size offset");
