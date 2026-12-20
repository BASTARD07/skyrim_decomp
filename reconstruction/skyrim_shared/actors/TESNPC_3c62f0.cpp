// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original; observed accesses and labelled declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3c62f0 TESNPC::Function3c62f0
// Adapted bodies: none known. The origin check reports TestBit as similar to momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESNPC_3c62f0.h"
// TestBit, kOwnSoundsBit: GUESS(low)
// Tests one bit of a flag word given by index.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return (a_flags >> a_bit) & 1;
}
constexpr std::uint32_t kOwnSoundsBit = 8;
// Resolves the sounds of this NPC, following one sound-creature link when it has none of its own.
void* TESNPC::Function3c62f0()
{
    TESNPC* npc = this;
    if (!TestBit(actorBaseFlags, kOwnSoundsBit)) {
        npc = SoundCreature();
        if (!npc || !TestBit(npc->actorBaseFlags, kOwnSoundsBit))
            return nullptr;
        return npc->sounds ? npc->sounds->Function3af760() : nullptr;
    }
    return npc->sounds ? npc->sounds->Function3af760() : nullptr;
}
