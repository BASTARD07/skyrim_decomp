// Source exposure: mixed (the pinned image listing; names from the included bscore/BSStringT_10d660.h and bscore/BSTArray.h, labelled there).
// Code origin: the functions are the compiler's own standard library templates; the instantiation and the element type are ours.
// SPDX-License-Identifier: CC0-1.0
// VectorElement11cb40: STANDIN GUESS(low); the copy constructor is the callee at 0x11e4b0, the assignment the one at 0x15bd0a0, the destructor the one at 0x15bdb80
// unk00, unk20, unk40, unk60, unk80, unk90, unk98, unkA8, unkC0, unkD4, unkF0, unk110, unk128, unk140, unk158: GUESS(low); typed by how those three functions copy and destroy them
// BSStringT, DynamicMemoryManagementPol: from bscore/BSStringT_10d660.h, labelled there
// BSTArray: from bscore/BSTArray.h, labelled there
// std::string, std::vector: the standard library's own names
#pragma once

#include <cstdint>
#include <string>
#include <vector>

#include "../bscore/BSStringT_10d660.h"
#include "../bscore/BSTArray.h"

// What the elements describe is not known.
struct VectorElement11cb40
{
    VectorElement11cb40();
    // The copy constructor, the assignment and the destructor are not reconstructed here.
    VectorElement11cb40(const VectorElement11cb40&);
    ~VectorElement11cb40();
    VectorElement11cb40& operator=(const VectorElement11cb40&);

    std::string unk00;  // 00
    std::string unk20;  // 20
    std::string unk40;  // 40
    std::string unk60;  // 60
    BSStringT<char, -1, DynamicMemoryManagementPol> unk80;  // 80
    std::uint32_t unk90;  // 90
    BSStringT<char, -1, DynamicMemoryManagementPol> unk98;  // 98
    std::uint64_t unkA8[3];  // A8
    std::uint32_t unkC0[5];  // C0
    std::uint8_t unkD4[21];  // D4
    std::uint64_t unkF0[4];  // F0
    std::vector<std::uint64_t> unk110;  // 110
    std::vector<std::string> unk128;  // 128
    BSTArray<BSStringT<char, -1, DynamicMemoryManagementPol>> unk140;  // 140
    BSTArray<BSStringT<char, -1, DynamicMemoryManagementPol>> unk158;  // 158
};
static_assert(sizeof(VectorElement11cb40) == 0x170, "VectorElement11cb40 size");
