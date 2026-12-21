// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; one function body read from the fnv_decomp sibling).
// Code origin: original reconstruction from the pinned image listing; the list helpers follow the sibling body cited in the header
// Adapted bodies: BSSimpleList::IsEmpty, BSSimpleList::RemoveHead, BSSimpleList::~BSSimpleList adapted in shape from momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:54, :97 and :75 (CC0-1.0); see the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3daf90 TESQuest::Function3daf90
#include "TESQuest_3daf90.h"

// Deletes every executed stage.
void TESQuest::Function3daf90()
{
    DeleteAllItems3daf90(&stages);
}
