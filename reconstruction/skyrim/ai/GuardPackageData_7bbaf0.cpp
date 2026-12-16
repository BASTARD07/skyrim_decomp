// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7bbaf0 GuardPackageData::LoadGame
// Adapted bodies: none
#include "GuardPackageData_7bbaf0.h"

// Reads the three saved values in member order.
void GuardPackageData::LoadGame(BGSLoadFormBuffer* a_buf)
{
    a_buf->LoadDataEndian(&unk08, sizeof(unk08), sizeof(unk08));
    a_buf->LoadDataEndian(&unk0C, sizeof(unk0C), sizeof(unk0C));
    a_buf->LoadDataEndian(&unk10, sizeof(unk10), sizeof(unk10));
}
