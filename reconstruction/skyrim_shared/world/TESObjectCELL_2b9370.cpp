// Source exposure: mixed (community headers and CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CI hash: 0x2b9370 ?BelongsInGroup@TESObjectCELL@@UEAA_NPEAUFORM@@_N1@Z
// 0x2b9370 TESObjectCELL::BelongsInGroup
// TESObjectCELL::BelongsInGroup: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot 30 override, listed at this RVA as BelongsInGroup_1402605F0 by the CrashLogger PDB
// Adapted bodies: none
#include "TESObjectCELL_2b9370.h"

// Whether this cell's record belongs in the group a_form heads. A top group is answered by the
// world space of an exterior cell, or by the base form for an interior one; a world children group
// by the world space's form id; block and sub-block groups by the cell's block keys. Persistent
// cells sit in no block.
bool TESObjectCELL::BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly)
{
    bool belongs = false;
    if (a_form && a_form->form == g_tes4RecordType) {
        const bool interior = IsInteriorCell();
        TESWorldSpace* world = GetWorldSpace();
        switch (a_form->formID) {
        case kTop:
            if (a_allowParentGroups) {
                if (interior) {
                    belongs = TESForm::BelongsInGroup(a_form, a_allowParentGroups, a_currentOnly);
                } else {
                    belongs = world->BelongsInGroup(a_form, a_allowParentGroups, a_currentOnly);
                }
            }
            break;
        case kWorldChildren:
            if (!interior && world->FormIDMatchesWithoutIndex(a_form->flags)) {
                if (a_allowParentGroups || (formFlags & RecordFlags::kPersistent)) {
                    belongs = true;
                }
            }
            break;
        case kInteriorCellBlock:
        case kExteriorCellBlock:
            if (!(formFlags & RecordFlags::kPersistent) && a_allowParentGroups && a_form->flags == GetGroupBlockKey()) {
                belongs = true;
            }
            break;
        case kInteriorCellSubBlock:
        case kExteriorCellSubBlock:
            if (!(formFlags & RecordFlags::kPersistent) && a_form->flags == GetGroupSubBlockKey()) {
                belongs = true;
            }
            break;
        }
    }
    return belongs;
}
