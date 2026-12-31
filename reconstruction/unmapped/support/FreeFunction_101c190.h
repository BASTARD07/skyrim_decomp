// Source exposure: mixed (community declarations and sibling names through an included header; the pinned image listing, constants and exception data).
// Code origin: original reconstruction from the pinned image listing; the array type is from bscore/BSTArray_ce0a20.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, SetAllocSize, QAllocSize: from bscore/BSTArray_ce0a20.h, labelled there
// Object_101c190, Entry_101c190, Ptr_101c190, ComputeValue_101c190, and every member and parameter name here: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"

// An element of the reserved array; only its size is known.
struct Entry_101c190
{
    std::uint8_t unk000[0x290];  // 000
};
static_assert(sizeof(Entry_101c190) == 0x290, "Entry_101c190 size");

// An owning pointer to an object the constructor leaves empty; it is released out of line.
class Ptr_101c190
{
public:
    Ptr_101c190() : object(nullptr) {}
    ~Ptr_101c190();  // callee at 0x1b29a0

    void* object;  // 00
};
static_assert(sizeof(Ptr_101c190) == 0x8, "Ptr_101c190 size");

// Combines two numbers into the value stored in the tables below.
// noexcept: the array and the thirteen pointers are live cleanups at every call; the target's exception data opens no
// entry for these calls (the entry of the earlier SetAllocSize call is the last one, held to the end); the callee's own
// code calls only a C runtime math function, so it cannot throw.
float ComputeValue_101c190(float a_first, float a_second) noexcept;  // callee at 0x101e400

class Object_101c190
{
public:
    Object_101c190();  // compared: 0x101c190

    Ptr_101c190   unk00;             // 00
    Ptr_101c190   unk08;             // 08
    Ptr_101c190   unk10;             // 10
    Ptr_101c190   unk18;             // 18
    std::uint8_t  unk20[0x14];       // 20
    std::uint32_t unk34 = 0;         // 34
    std::uint32_t unk38 = 0;         // 38
    std::uint32_t unk3C = 0;         // 3C
    std::uint32_t unk40 = 0;         // 40
    std::uint32_t unk44 = 0;         // 44
    std::uint32_t unk48 = 0;         // 48
    std::uint32_t unk4C = 0;         // 4C
    std::uint32_t unk50 = 0;         // 50
    std::uint32_t unk54 = 0;         // 54
    std::uint32_t unk58 = 0;         // 58
    std::uint32_t unk5C = 0;         // 5C
    std::uint32_t unk60;             // 60
    std::uint32_t unk64 = 0;         // 64
    bool          unk68 = false;     // 68
    Ptr_101c190   unk70;             // 70
    Ptr_101c190   unk78;             // 78
    Ptr_101c190   unk80;             // 80
    Ptr_101c190   unk88;             // 88
    Ptr_101c190   unk90;             // 90
    Ptr_101c190   unk98;             // 98
    Ptr_101c190   unkA0;             // A0
    Ptr_101c190   unkA8;             // A8
    Ptr_101c190   unkB0;             // B0
    BSTArray<Entry_101c190, BSTArrayHeapAllocator> entriesB8;  // B8
    std::uint32_t unkD0 = 0;         // D0
    float         valuesD4[8];        // D4
    float         valuesF4[8];        // F4
    float         scale114 = 1.0f;   // 114
    float         scale118 = 1.0f;   // 118
    float         scale11C = 1.0f;   // 11C
    float         scale120 = 1.0f;   // 120
    std::uint32_t unk124 = 0;        // 124
    std::uint32_t unk128 = 0;        // 128
    bool          flag12C = true;    // 12C
    bool          flag12D = false;   // 12D
    bool          flag12E = false;   // 12E
};
static_assert(offsetof(Object_101c190, unk34) == 0x34, "Object_101c190::unk34 offset");
static_assert(offsetof(Object_101c190, unk68) == 0x68, "Object_101c190::unk68 offset");
static_assert(offsetof(Object_101c190, entriesB8) == 0xB8, "Object_101c190::entriesB8 offset");
static_assert(offsetof(Object_101c190, unkD0) == 0xD0, "Object_101c190::unkD0 offset");
static_assert(offsetof(Object_101c190, valuesF4) == 0xF4, "Object_101c190::valuesF4 offset");
static_assert(offsetof(Object_101c190, scale114) == 0x114, "Object_101c190::scale114 offset");
static_assert(offsetof(Object_101c190, flag12E) == 0x12E, "Object_101c190::flag12E offset");
