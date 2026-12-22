// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e4b20 TESObjectREFR::SetRefPersists
// CI hash: 0x2e4b20 ?SetRefPersists@TESObjectREFR@@QEAAX_N@Z
// Adapted bodies: none
#include "TESObjectREFR_2e4b20.h"

void TESObjectREFR::SetRefPersists(bool persists)
{
    TESObjectCELL* cell = GetSaveParentCell();
    SetPersistentFlag1e6450(persists);
    if (!cell) {
        return;
    }
    if (persists) {
        if (!cell->IsInteriorCell() && !cell->IsAttached2bb140()) {
            cell->GetWorldSpaceOrNull()->AddPersistentRef3106f0(this);
        }
    } else if (cell->IsAttached2bb140()) {
        cell->GetWorldSpaceOrNull()->RemovePersistentRef310800(this);
        SetAltered(true);
    }
}
