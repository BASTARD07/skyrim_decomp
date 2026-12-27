// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417c0000_d_o2.cpp:408
// Adapted bodies: Object_c5d7c0::Object_c5d7c0, from src/f4staging/f4blk_1417c0000_d_o2.cpp (0x1417cda10) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Object_c5d7c0::Object_c5d7c0: GUESS(low); the constructor is our own reading, the body is adapted, see the .cpp
// apArg2, apArg3, apArg4: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Object2_c5d7c0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// mc: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Object_c5d7c0: GUESS(low); the word comes from the file named in the .cpp, not known as a class of the engine
// Read from the pinned image, not taken from the file named in the .cpp: the number 0xffff.
// Functionc61840, Base_c5d7c0, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk40, unk50, Array_c5d7c0, Reset, data, size, capacity, pointer10, first, unk19, unk1A, unk1C, unk24: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// An array header as the code clears it: no block, no items, and the top bit of the capacity.
struct Array_c5d7c0
{
    // Empties the header.
    void Reset()
    {
        data = 0;
        size = 0;
        capacity = 0x80000000;
    }

    void*         data;      // 00
    int           size;      // 08
    std::uint32_t capacity;  // 0C
};

// What the code uses of Object2: pointer10; the unknown members only keep the places.
struct Object2_c5d7c0
{
    std::uint64_t    unk00[2];   // 00
    void*         pointer10;  // 10
};

// guess: the base every such object starts with, after the pattern of a counted object: a size-and-count word and a
// count. Only the destructor of its virtual functions is known here.
struct Base_c5d7c0
{
    virtual ~Base_c5d7c0() = default;

    std::uint32_t unk08 = 0xFFFF;  // 08
    int           mc = 0;          // 0C
};

// What the code uses of Object: the unknown members only keep the places.
struct Object_c5d7c0 : Base_c5d7c0
{
    // Takes its owner from apArg2, lets Functionc61840 fill the member at 18 from the owner's pointer10 with apArg3 and
    // apArg4, keeps apArg4 and leaves the three arrays empty.
    Object_c5d7c0(Object2_c5d7c0* apArg2, void* apArg3, std::uint32_t apArg4);  // compared: 0xc5d7c0

    void*            unk10;  // 10
    std::uint8_t     unk18;  // 18
    std::uint8_t     unk19;  // 19
    std::uint16_t    unk1A;  // 1A
    std::uint32_t    unk1C;  // 1C
    int              unk20;  // 20
    std::uint32_t    unk24;  // 24
    void*            unk28;  // 28
    Array_c5d7c0     unk30;  // 30
    Array_c5d7c0     unk40;  // 40
    Array_c5d7c0     unk50;  // 50
};


void Functionc61840(void*, void*, void*, int);  // callee at 0xc61840
