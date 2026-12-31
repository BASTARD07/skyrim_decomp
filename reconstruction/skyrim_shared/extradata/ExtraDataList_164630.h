// Source exposure: mixed (the pinned image listing; through the included header, the sources named there; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the list and its presence test come from this project's ExtraDataListBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations of the included header, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, IsWorn: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList: STANDIN; a partial view, other headers declare their own
// a_eitherHand, a_leftHand: GUESS(low)
// Adapted bodies: none
#pragma once

#include "ExtraDataListBase.h"

class ExtraDataList : public ExtraDataListBase
{
public:
    // Whether the item is worn: in any hand, or in the one that a_leftHand names.
    bool IsWorn(bool a_eitherHand, bool a_leftHand);  // compared: 0x164630
};
