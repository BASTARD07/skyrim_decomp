// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling decompilation code; the pinned image listing; the included bscore/BSTArray_301750.h and skyrim_shared/saveload/BGSSaveGameBuffer.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, except the adapted body named below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_o2.cpp:79 (CC0-1.0; GetArraySize)
// Adapted bodies: GetArraySize is treated as adapted; the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0) has a body of the same shape.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1dda10 TESActorBaseData::Function1dda10
// CI hash: 0x1dda10 ?Function1dda10@TESActorBaseData@@QEAAXPEAVBGSSaveFormBuffer@@@Z
// Labels: in the header of this unit.
#include "TESActorBaseData_1dda10.h"

// 0x1dda10
// Saves the changed actor base data and faction ranks.
void TESActorBaseData::Function1dda10(BGSSaveFormBuffer* a_buf)
{
    if (HasFlagBit(a_buf->GetChangedFlags(), kActorBaseDataBit)) {
        a_buf->SaveDataEndian(&actorData, sizeof(actorData), 1, 0);
    }
    if (HasFlagBit(a_buf->GetChangedFlags(), kFactionsBit)) {
        const std::uint32_t count = GetArraySize(&factions, factions._size);
        a_buf->SaveVariable(count);
        for (std::uint32_t i = 0; i < count; ++i) {
            FACTION_RANK& entry = factions[i];
            a_buf->SaveForm(entry.faction, 0);
            a_buf->SaveDataEndian(&entry.rank, 1, 1, 0);
        }
    }
}
