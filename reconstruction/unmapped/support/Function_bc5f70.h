// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x544790 (unmapped/support/Function_544790): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Elementbc5f70, Elementbc5f70::unk00: GUESS(low) STANDIN
// ArrayAllocatorbc5f70, ArrayBasebc5f70, Function_bc5f70, capacityAndLocal, unk04, heap, local, size, data, Deallocate: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct Elementbc5f70
{
    ~Elementbc5f70();
    std::uint8_t unk00[0x10];  // 00
};

struct ArrayAllocatorbc5f70
{
    void Deallocate();

    Elementbc5f70* data()
    {
        return capacityAndLocal < 0 ? reinterpret_cast<Elementbc5f70*>(local) : heap;
    }

    std::int32_t capacityAndLocal;  // 00
    std::uint32_t unk04;            // 04
    union
    {
        Elementbc5f70* heap;
        char local[0x20];
    };  // 08
};

static_assert(sizeof(ArrayAllocatorbc5f70) == 0x28, "ArrayAllocatorbc5f70 size");

struct ArrayBasebc5f70
{
    ~ArrayBasebc5f70();

    std::uint32_t size;  // 00
};

class Function_bc5f70 :
    public ArrayAllocatorbc5f70,
    public ArrayBasebc5f70
{
public:
    ~Function_bc5f70();  // compared: 0xbc5f70
};

static_assert(offsetof(Function_bc5f70, size) == 0x28, "Function_bc5f70::size offset");
