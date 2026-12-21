// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8fe190 ThirdPersonState::LoadGame
// Adapted bodies: none
#include "ThirdPersonState_8fe190.h"

void ThirdPersonState::LoadGame(BGSLoadFormBuffer* a_buf)
{
    a_buf->LoadDataEndian(&unk5C, 12, 4);
    unk68 = unk5C;
    unk6C = unk60;
    unk70 = unk64;
    a_buf->LoadDataEndian(&unk74, 4, 4);
    unk78 = unk74;
    a_buf->LoadDataEndian(&unkD4, 8, 4);
    a_buf->LoadDataEndian(&unkDC, 1, 1);
    a_buf->LoadDataEndian(&unk84, 4, 4);
    a_buf->ReadBSFixedString(unkA8);
}
