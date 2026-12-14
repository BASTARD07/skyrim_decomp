// Source exposure: mixed (community headers and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the switch shape follows the Fallout: New Vegas sibling body for the same method.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2aa320 TESObjectLAND::BelongsInGroup
// TESObjectLAND::BelongsInGroup: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesland_od_variant.cpp:1653
// TESObjectCELL::FormIDMatchesWithoutIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// g_tes4RecordType: GUESS(low); the 32-bit record code compared here, named as the tree's TESFile unit names that address
// Adapted bodies: TESObjectLAND::BelongsInGroup, switch shape only; labels and callees checked against the pinned listing
#include "TESObjectLAND_2aa320.h"

// Take a group header for this land when it names the record code, then decide by its label: the
// cell-children labels are settled here against the parent cell's ID, any other label asks that cell.
bool TESObjectLAND::BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly)
{
    if (!a_form || a_form->form != g_tes4RecordType) {
        return false;
    }
    TESObjectCELL* cell = parentCell;
    switch (a_form->formID) {
    case 6:
        if (!a_allowParentGroups) {
            return false;
        }
        // Falls through to the cell-children labels, which share one check.
    case 8:
    case 9:
        if (!cell->FormIDMatchesWithoutIndex(a_form->flags)) {
            return false;
        }
        return a_form->formID != 8;
    default:
        if (!a_allowParentGroups) {
            return false;
        }
        return cell->BelongsInGroup(a_form, a_allowParentGroups, a_currentOnly);
    }
}
