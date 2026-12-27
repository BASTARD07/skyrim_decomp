// Source exposure: mixed (community declarations; sibling decompilation code; the pinned image listing; the included bscore/BSTArray_301750.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, except the adapted body named below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_o2.cpp:79 (CC0-1.0; GetArraySize)
// Adapted bodies: GetArraySize is treated as adapted; the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0) has a body of the same shape.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8706b0 ThreadList8706b0::SaveGame
// CI hash: 0x8706b0 ?SaveGame@ThreadList8706b0@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Labels: in the header of this unit.
#include "ThreadList8706b0_8706b0.h"

// 0x8706b0
// Writes one value and then every thread of the list.
void ThreadList8706b0::SaveGame(BGSSaveGameBuffer* a_buf)
{
    a_buf->SaveDataEndian(&unk18, sizeof(unk18), sizeof(unk18), 0);
    const std::uint32_t count = GetArraySize(&threads, threads._size);
    a_buf->WriteCount639cd0(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        Function8732f0(a_buf, threads[i]);
    }
}
