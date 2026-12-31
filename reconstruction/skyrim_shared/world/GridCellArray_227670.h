// Source exposure: mixed (community declarations, the pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GridArray, GridCellArray, DetachAll, KillAll, SetCenter, Shift, Detach, ClearItem, MoveItem, SwapItem, unk08, unk0C, length, unk14, cells, unk20, land3DAttached, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GridCellArray::RunReferenceMovement: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::Function2ba8b0: GUESS(low); direct callee at RVA 0x2ba8b0, name not in symbol files
// unk14: GUESS(low); for the draft of this unit
// unk2D: GUESS(low)
#pragma once

#include "GridCellArray_227190.h"

class TESObjectCELL
{
public:
    void Function2ba8b0(void* a_arg);
};
