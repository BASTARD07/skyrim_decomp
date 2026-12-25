// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names from it are labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_o2.cpp:228
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_8_f4.cpp:392
// IAnimationStreamRead, arReadFrom: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, a_flag: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../skyrim_shared/forms/TESForm_154440.h"
#include "BSAnimationGraphManager_bbffd0.h"

// Partial view of the stream the graphs are read from: the slots up to the one used here, which reads a flag.
class IAnimationStreamRead
{
public:
    virtual ~IAnimationStreamRead();        // 00
    virtual void Unk_01() = 0;              // 01
    virtual void Unk_02() = 0;              // 02
    virtual void Unk_03() = 0;              // 03
    virtual void Unk_04() = 0;              // 04
    virtual void Unk_05() = 0;              // 05
    virtual void Unk_06() = 0;              // 06
    virtual void Unk_07(bool& a_flag) = 0;  // 07
};
