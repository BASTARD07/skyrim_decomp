// Source exposure: mixed (community headers and CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CI hash: 0x2b94b0 ?CreateGroupData@TESObjectCELL@@QEAAXPEAUFORM@@PEAUFORM_GROUP@@@Z
// 0x2b94b0 TESObjectCELL::CreateGroupData
// Adapted bodies: none
#include "TESObjectCELL_2b94b0.h"

// Fills a_form with the header of the record group this cell belongs in under the parent group
// a_group: world children, exterior block and sub-block for an exterior cell, the cell top group,
// interior block and sub-block for an interior one. a_form keeps a zero signature otherwise.
void TESObjectCELL::CreateGroupData(FORM* a_form, FORM_GROUP* a_group)
{
    if (!a_form) {
        return;
    }
    a_form->form = 0;
    if (!IsInteriorCell()) {
        if (a_group) {
            switch (a_group->groupData.formID) {
            case kTop:
                if (a_group->groupData.flags == WorldSpaceSignature) {
                    a_form->form = GroupSignature;
                    a_form->formID = kWorldChildren;
                    a_form->flags = GetWorldSpace()->formID;
                    a_form->length = 0;
                    a_form->versionControl = 0;
                }
                break;
            case kWorldChildren:
                if (a_group->groupData.flags == GetWorldSpace()->formID && !(formFlags & RecordFlags::kPersistent)) {
                    a_form->form = GroupSignature;
                    a_form->formID = kExteriorCellBlock;
                    a_form->flags = GetGroupBlockKey();
                    a_form->length = 0;
                    a_form->versionControl = 0;
                }
                break;
            case kExteriorCellBlock:
                if (a_group->groupData.flags == GetGroupBlockKey() && !(formFlags & RecordFlags::kPersistent)) {
                    a_form->form = GroupSignature;
                    a_form->formID = kExteriorCellSubBlock;
                    a_form->flags = GetGroupSubBlockKey();
                    a_form->length = 0;
                    a_form->versionControl = 0;
                }
                break;
            }
        }
    } else if (!a_group) {
        a_form->form = GroupSignature;
        a_form->formID = kTop;
        a_form->flags = CellSignature;
        a_form->length = 0;
        a_form->versionControl = 0;
    } else {
        switch (a_group->groupData.formID) {
        case kTop:
            if (a_group->groupData.flags == CellSignature) {
                a_form->form = GroupSignature;
                a_form->formID = kInteriorCellBlock;
                a_form->flags = GetGroupBlockKey();
                a_form->length = 0;
                a_form->versionControl = 0;
            }
            break;
        case kInteriorCellBlock:
            if (a_group->groupData.flags == GetGroupBlockKey()) {
                a_form->form = GroupSignature;
                a_form->formID = kInteriorCellSubBlock;
                a_form->flags = GetGroupSubBlockKey();
                a_form->length = 0;
                a_form->versionControl = 0;
            }
            break;
        }
    }
}
