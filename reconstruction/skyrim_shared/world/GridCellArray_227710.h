// Source exposure: mixed (community declarations, CrashLogger name and local listing).
// Code origin: adapted CommonLibSSE-NG declarations. The slot lookup is in GridCellArray_227190.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GridCellArray, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, unk0C, length, cells, unk20, land3DAttached, GridCellArray::~GridCellArray, GridCellArray::KillAll, GridCellArray::SetCenter, GridCellArray::Detach, GridCellArray::ClearItem, GridCellArray::MoveItem, GridCellArray::SwapItem, GridArray::~GridArray, GridArray::DetachAll, GridArray::KillAll, GridArray::SetCenter, GridArray::Shift, GridArray::Detach, GridArray::ClearItem, GridArray::MoveItem, GridArray::SwapItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GridArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GridCellArray::sub_1401D5440: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::Function2bcef0, Contains, GetCellSlot: GUESS(low); direct cell call, grid bounds and slot lookup. The forwarded argument type is unknown.
#pragma once

#include "GridCellArray_227190.h"

class TESObjectCELL
{
public:
    void Function2bcef0(void* a_arg);
};
