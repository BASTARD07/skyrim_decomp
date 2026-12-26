// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names; community headers).
// Code origin: drafted from the pinned image listing, except the body named under Adapted bodies; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSStaticStringT from the merged gamebryo/nianimation/IAnimationGraphManagerHolder_553620.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_f4.cpp:135
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400d9610.cpp:19 (the destructor of BSStaticStringT)
// NiUpdateData, time, NiUpdateData::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStaticStringT, cBuffer, pString, sLen, sMaxLen: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR: from bsscript/Actor_6c5220.h; BSScrapArray: from TESObjectREFR_3b94e0.h; NiNode, AutoMemContext: from the merged headers; labelled there
// kAnimationChange: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bsscript/Actor_6c5220.h"
#include "../../declarations/NiNode.h"
#include "TESObjectREFR_3b94e0.h"

// When an object is updated.
class NiUpdateData
{
public:
    float         time;   // 0
    std::uint32_t flags;  // 4
};

// A string that keeps its characters in the object, as long as they fit.
template <std::uint32_t N>
class BSStaticStringT
{
public:
    // NOTE: original; the pointer is cleared although the string is gone afterwards. The cited declaration does the same.
    ~BSStaticStringT()
    {
        if (pString) {
            pString = nullptr;
        }
    }

    char          cBuffer[N];  // 000
    char*         pString;     // 108
    std::uint16_t sLen;        // 110
    std::uint16_t sMaxLen;     // 112
};
static_assert(sizeof(BSStaticStringT<260>) == 0x118, "BSStaticStringT size");

// guess: how changes of the animation are marked in a saved game.
constexpr std::uint32_t kAnimationChange = 0x10000000;
