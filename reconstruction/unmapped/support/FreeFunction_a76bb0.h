// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Nodea6b4e0, Functiona76bb0, a_node, a_nodes, a_flag, a_string, a_text, a_left, a_right, mine: GUESS(low)
// Member30a76bb0, Member48a76bb0, Member78a76bb0, name, unk10, unk20, unk30, unk48, unk78, key, unkA8, unk00, Compare: GUESS(low)
// BSString, BSTArray: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSString_10d710.h"
#include "../../bscore/BSTArray_ce0a20.h"

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);

struct Member30a76bb0
{
    ~Member30a76bb0();  // callee at 0x1c6510

    std::uint64_t unk00[3];  // 00
};

struct Member48a76bb0
{
    ~Member48a76bb0();  // callee at 0x125ad10

    std::uint64_t unk00[6];  // 00
};

struct Member78a76bb0
{
    ~Member78a76bb0();  // callee at 0xce7b10

    std::uint64_t unk00[4];  // 00
};

// An entry of a list of nodes.
struct Nodea6b4e0
{
    BSString       name;   // 00
    BSString       unk10;  // 10
    BSString       unk20;  // 20
    Member30a76bb0 unk30;  // 30
    Member48a76bb0 unk48;  // 48
    Member78a76bb0 unk78;  // 78
    BSString       key;    // 98
    std::uint64_t  unkA8;  // A8
};
static_assert(sizeof(Nodea6b4e0) == 0xB0, "Nodea6b4e0 size");

void Functiona76bb0(Nodea6b4e0* a_node, BSTArray<Nodea6b4e0*, BSTArrayHeapAllocator>& a_nodes, bool a_flag);  // compared: 0xa76bb0
