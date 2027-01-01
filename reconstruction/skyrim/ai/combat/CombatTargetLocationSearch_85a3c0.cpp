// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; community declarations; the image's run-time type information; CrashLogger PDB names).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x85a3c0 CombatTargetLocationSearch::LoadGame
// Adapted bodies: CombatTargetLocationSearch::LoadGame from the sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141090000_3_o2.cpp:158
// valueCount, placeCount, i: GUESS(low)
#include "CombatTargetLocationSearch_85a3c0.h"

// Reads the result, both arrays, both actors, the form number of the target, the point and the four values back from a saved game.
void CombatTargetLocationSearch::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    result = a_buffer->LoadObject();
    const std::uint32_t valueCount = a_buffer->LoadPackedSize();
    array1.SetSize(valueCount);
    for (std::uint32_t i = 0; i < valueCount; ++i) {
        a_buffer->LoadValue(array1[i]);
    }
    const std::uint32_t placeCount = a_buffer->LoadPackedSize();
    array2.SetSize(placeCount);
    for (std::uint32_t i = 0; i < placeCount; ++i) {
        array2[i].LoadGame(a_buffer);
    }
    searcher = GetActorHandle(LoadActor(a_buffer));
    target = GetActorHandle(LoadActor(a_buffer));
    a_buffer->LoadFormID(target_formid);
    LoadPoint(a_buffer, P);
    a_buffer->LoadValue(r);
    a_buffer->LoadValue(me_r);
    a_buffer->LoadValue(field_68);
    a_buffer->LoadValue(field_6C);
}
