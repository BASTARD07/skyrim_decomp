// Source exposure: mixed (community declarations; pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none known; the behaviour follows the in-tree GetFullLODRef unit
// TESObjectREFR::SetFullLODRef body: SIBLING(fo4-private@1b765c70, author-permission); adapted behavior
// TESObjectREFR::SetFullLODRef: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x2e3d10 TESObjectREFR::SetFullLODRef
#include "TESObjectREFR_2e3d10.h"

void TESObjectREFR::SetFullLODRef(bool a_set)
{
    TESObjectREFR* actor = formType == 0x3E ? this : nullptr;
    if (actor || objectReference->formType == 0x1F) {
        return;
    }
    auto* cell = parentCell ? parentCell : GetSaveParentCell();
    if (!cell) {
        return;
    }
    if (cell->cellFlags & 1) {
        return;
    }
    if (!cell->unk128) {
        return;
    }
    formFlags = a_set ? (formFlags | (1u << 16)) : (formFlags & ~(1u << 16));
    if (a_set) {
        Function2e4b20(true);
    }
}
