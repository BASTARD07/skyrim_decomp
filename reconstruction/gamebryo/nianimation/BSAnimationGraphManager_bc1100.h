// Source exposure: mixed (Fallout 4 sibling sources, the pinned image listing, community declarations and the sources the included headers name).
// Code origin: written from the pinned image listing; names and the way the result is gathered are adapted from the cited sibling body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_8_f4.cpp:391
// IAnimationStreamWrite, bResult, graphType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Unk_01, Unk_02, Unk_03, Unk_05, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, lock, a_value: GUESS(low)
// WriteID, WriteFlag: GUESS(low); named for the values passed to the stream
// BSResource, ID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in bssystem/ID_bea4f0.h
// BSAnimationGraphManager: from gamebryo/nianimation/BSAnimationGraphManager_5567d0.h; BShkbAnimationGraph: from gamebryo/nianimation/BShkbAnimationGraph_bd2ff0.h; BSSpinLockGuard: from bscore/BSSpinLockGuard_199fa0.h; labelled there
#pragma once

#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "gamebryo/nianimation/BSAnimationGraphManager_5567d0.h"
#include "gamebryo/nianimation/BShkbAnimationGraph_bd2ff0.h"

namespace BSResource
{
    struct ID;
}

// The stream a graph writes itself to. Partial view through the text writer.
class IAnimationStreamWrite
{
public:
    virtual ~IAnimationStreamWrite();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03();
    virtual bool WriteID(const BSResource::ID& a_value);  // 04
    virtual void Unk_05();
    virtual bool WriteFlag(const bool& a_value);  // 06
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09();
    virtual bool Unk_0A(const std::uint32_t& a_value);  // 0A, writes a number
    virtual bool Unk_0B(const char* const& a_value);  // 0B, writes a text
};
