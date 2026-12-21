// Source exposure: mixed (binary analysis of the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x621b60 TESObjectREFR::sub_140586440
// Adapted bodies: none
#include "TESObjectREFR_621b60.h"

// Guess: the parent a reference is saved under. It prefers the world space, falls back to the
// parent cell, and warns when neither is available.
TESForm* TESObjectREFR::sub_140586440(TESObjectREFR* a_ref)
{
    TESForm* result = nullptr;
    if (a_ref != nullptr) {
        result = a_ref->GetWorldSpace();
        TESObjectCELL* cell = a_ref->parentCell;
        if (result != nullptr) {
            if (cell != nullptr && TestBit(cell->formFlags, 13)) {
                result = cell;
            }
        } else {
            result = cell;
        }
        if (result != nullptr) {
            return result;
        }
    }
    const std::uint32_t formID = a_ref->formID;
    ReportProblem21fe70(g_noParentCellFormat, a_ref->GetFormEditorID(), formID);
    return result;
}
