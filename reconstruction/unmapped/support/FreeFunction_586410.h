// Source exposure: mixed (the pinned image listing; through bscore/MemoryManager.h, community headers and sibling symbol-file names; FreeFunction_10c1d0.h and FreeFunction_10c240.h for the bounded copy callees).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, Instance, Allocate, Deallocate: from bscore/MemoryManager.h, labelled there; Function10c1d0, Function10c240: from FreeFunction_10c1d0.h and FreeFunction_10c240.h, labelled there
// ClampLength_586410, FreeBuffer_586410, CopyFrom_5898c0, String_586410, ContentID_586410, Version_586410, SharedPtr_586410, ArrayHeap_586410, ArrayBase_586410, ArrayC8_586410, ArrayE0_586410, Item_586410: GUESS(low) STANDIN
// AllocateBlock, Set, data, length, capacity, unk0C, id, flags, name, value, number, text, ptr, control, size, unk04, id08, str30, str40, ver50, unk68, unk70, str78, flag88, flag89, flag8A, flag8B, flag8C, flag8D, flag8E, flag8F, flag90, str98, ptrA8, ptrB8, arrC8, arrE0, a_block, a_length, a_size, a_out, a_text, a_maxLen, a_number, a_self, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/MemoryManager.h"
#include "FreeFunction_10c1d0.h"
#include "FreeFunction_10c240.h"

// Releases a heap buffer allocated from the global memory manager.
// noexcept: the target's exception data retains the empty unwind state left by this folded-out deallocation.
inline void FreeBuffer_586410(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// Clamps a 32-bit byte length into the 16-bit string header range.
inline std::uint16_t ClampLength_586410(std::uint32_t a_length)
{
    return a_length <= 0xFFFFu ? static_cast<std::uint16_t>(a_length) : 0xFFFFu;
}

struct String_586410
{
    // Initializes an empty string with no backing allocation.
    String_586410() :
        data(nullptr),
        length(0),
        capacity(0)
    {
    }

    // Initializes a string by copying a_text into a new buffer.
    explicit String_586410(const char* a_text) :
        data(nullptr),
        length(0),
        capacity(0)
    {
        Set(a_text);
    }

    ~String_586410();  // callee: 0x10d6a0

    // Allocates a_size bytes from the global memory manager into a_out.
    static std::uint32_t AllocateBlock(std::uint32_t a_size, char*& a_out)
    {
        a_out = static_cast<char*>(MemoryManager::Instance().Allocate(a_size, 0u, false));
        return a_out ? a_size : 0u;
    }

    // Replaces the string contents with a_text, growing the buffer when needed.
    bool Set(const char* a_text, std::uint32_t a_maxLen = 0u)
    {
        std::uint32_t       count = a_text ? static_cast<std::uint32_t>(std::strlen(a_text)) : 0u;
        const std::uint32_t limit = a_maxLen ? a_maxLen : count;
        std::uint32_t       needed = limit + 1u;
        char* const         oldData = data;
        const std::uint16_t oldCap = capacity;
        char*               curData = oldData;
        if (needed > oldCap) {
            capacity = ClampLength_586410(AllocateBlock(needed, data));
            const std::uint32_t room = capacity;
            needed = room < needed ? room : needed;
            curData = data;
            if (needed <= count) {
                count = needed - 1u;
            }
        }
        if (curData) {
            if (a_text) {
                if (capacity >= 1u) {
                    if (curData > a_text && curData <= a_text + count) {
                        Function10c1d0(curData, capacity, a_text, count);
                    } else if (curData != a_text) {
                        Function10c240(curData, capacity, a_text, count);
                    }
                    data[count] = 0;
                    length = ClampLength_586410(count);
                } else {
                    length = 0u;
                }
            } else {
                data[0] = 0;
                length = 0u;
            }
            if (oldData != data && oldData) {
                FreeBuffer_586410(oldData);
            }
        }
        return count != 0u;
    }

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(String_586410) == 0x10, "String_586410 size");
static_assert(offsetof(String_586410, length) == 0x08, "String_586410::length offset");
static_assert(offsetof(String_586410, capacity) == 0x0A, "String_586410::capacity offset");

struct ContentID_586410
{
    ContentID_586410();   // callee: 0x125ac80
    ~ContentID_586410();  // callee: 0x125ad10

    std::int32_t  id;     // 00
    std::int32_t  flags;  // 04
    String_586410 name;   // 08
    String_586410 value;  // 18
};
static_assert(sizeof(ContentID_586410) == 0x28, "ContentID_586410 size");

struct Version_586410
{
    explicit Version_586410(std::int32_t a_number);  // callee: 0xce7930
    ~Version_586410();                               // callee: 0xce7b10

    std::int32_t  number;  // 00
    String_586410 text;    // 08
};
static_assert(sizeof(Version_586410) == 0x18, "Version_586410 size");

struct SharedPtr_586410
{
    // Initializes a null shared pointer.
    SharedPtr_586410() :
        ptr(nullptr),
        control(nullptr)
    {
    }

    ~SharedPtr_586410();  // callee: 0x575850

    void* ptr;      // 00
    void* control;  // 08
};
static_assert(sizeof(SharedPtr_586410) == 0x10, "SharedPtr_586410 size");
static_assert(offsetof(SharedPtr_586410, control) == 0x08, "SharedPtr_586410::control offset");

struct ArrayHeap_586410
{
    ArrayHeap_586410();   // callee: 0xce0cb0
    ~ArrayHeap_586410();  // callee: 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(ArrayHeap_586410) == 0x10, "ArrayHeap_586410 size");

struct ArrayBase_586410
{
    ArrayBase_586410();  // callee: 0xce0970

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ArrayBase_586410) == 0x8, "ArrayBase_586410 size");

struct ArrayC8_586410 : ArrayHeap_586410, ArrayBase_586410
{
    // Initializes an empty array.
    ArrayC8_586410() {}
    ~ArrayC8_586410();  // callee: 0x575650
};
static_assert(sizeof(ArrayC8_586410) == 0x18, "ArrayC8_586410 size");

struct ArrayE0_586410 : ArrayHeap_586410, ArrayBase_586410
{
    // Initializes an empty array.
    ArrayE0_586410() {}
    ~ArrayE0_586410();  // callee: 0x585610
};
static_assert(sizeof(ArrayE0_586410) == 0x18, "ArrayE0_586410 size");

struct Item_586410
{
    Item_586410(const Item_586410& a_other);  // compared: 0x586410
    virtual ~Item_586410();

    ContentID_586410 id08;    // 08
    String_586410    str30;  // 30
    String_586410    str40;  // 40
    Version_586410   ver50;  // 50
    std::uint64_t    unk68;  // 68
    std::uint64_t    unk70;  // 70
    String_586410    str78;   // 78
    bool             flag88;  // 88
    bool             flag89;  // 89
    bool             flag8A;  // 8A
    bool             flag8B;  // 8B
    bool             flag8C;  // 8C
    bool             flag8D;  // 8D
    bool             flag8E;  // 8E
    bool             flag8F;  // 8F
    bool             flag90;  // 90
    String_586410    str98;   // 98
    SharedPtr_586410 ptrA8;  // A8
    SharedPtr_586410 ptrB8;  // B8
    ArrayC8_586410   arrC8;  // C8
    ArrayE0_586410   arrE0;  // E0
};
static_assert(offsetof(Item_586410, id08) == 0x08, "Item_586410::id08 offset");
static_assert(offsetof(Item_586410, str30) == 0x30, "Item_586410::str30 offset");
static_assert(offsetof(Item_586410, str40) == 0x40, "Item_586410::str40 offset");
static_assert(offsetof(Item_586410, ver50) == 0x50, "Item_586410::ver50 offset");
static_assert(offsetof(Item_586410, unk68) == 0x68, "Item_586410::unk68 offset");
static_assert(offsetof(Item_586410, str78) == 0x78, "Item_586410::str78 offset");
static_assert(offsetof(Item_586410, flag88) == 0x88, "Item_586410::flag88 offset");
static_assert(offsetof(Item_586410, flag90) == 0x90, "Item_586410::flag90 offset");
static_assert(offsetof(Item_586410, str98) == 0x98, "Item_586410::str98 offset");
static_assert(offsetof(Item_586410, ptrA8) == 0xA8, "Item_586410::ptrA8 offset");
static_assert(offsetof(Item_586410, ptrB8) == 0xB8, "Item_586410::ptrB8 offset");
static_assert(offsetof(Item_586410, arrC8) == 0xC8, "Item_586410::arrC8 offset");
static_assert(offsetof(Item_586410, arrE0) == 0xE0, "Item_586410::arrE0 offset");

void CopyFrom_5898c0(Item_586410* a_self, const Item_586410& a_other);  // callee: 0x5898c0
