// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1250cd0, ArrayStorage1250cd0, ArraySize1250cd0, Array1250cd0, items, storage, size, field18, field1C, field20, field24, field28, field2C, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ArrayStorage1250cd0 {
    std::uint8_t unk00[0x10];

    ArrayStorage1250cd0();   // callee at 0xce0cb0, declared only
    ~ArrayStorage1250cd0();  // callee at 0xce0f30, declared only
};
static_assert(sizeof(ArrayStorage1250cd0) == 0x10, "ArrayStorage1250cd0 size");

struct ArraySize1250cd0 {
    std::uint32_t unk00[2];

    ArraySize1250cd0();  // callee at 0xce0970, declared only
};
static_assert(sizeof(ArraySize1250cd0) == 0x8, "ArraySize1250cd0 size");

struct Array1250cd0 : ArrayStorage1250cd0 {
    ArraySize1250cd0 size;  // 10
};
static_assert(offsetof(Array1250cd0, size) == 0x10, "Array1250cd0::size");

struct Obj1250cd0 {
    Array1250cd0 items;    // 00
    float        field18;  // 18
    float        field1C;  // 1C
    float        field20;  // 20
    float        field24;  // 24
    float        field28;  // 28
    float        field2C;  // 2C

    Obj1250cd0();  // compared: 0x1250cd0
};
static_assert(offsetof(Obj1250cd0, field18) == 0x18, "Obj1250cd0::field18");
static_assert(offsetof(Obj1250cd0, field1C) == 0x1C, "Obj1250cd0::field1C");
static_assert(offsetof(Obj1250cd0, field2C) == 0x2C, "Obj1250cd0::field2C");

