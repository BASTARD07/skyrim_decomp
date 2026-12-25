// Source exposure: mixed (the public Fallout 4 sibling decompilation; the declarations of PackageLocation_4a48c0.h; community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation; names as labelled in the header.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x4a48c0 PackageLocation::GetDescription
// CI hash: 0x4a48c0 ?GetDescription@PackageLocation@@QEAAXAEAVBSString@@PEAVTESForm@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_7_f4.cpp:7
// Adapted bodies: PackageLocation::GetDescription, from src/f4staging/f4blk_140720000_7_f4.cpp (0x140727d70) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "PackageLocation_4a48c0.h"

// Writes a short text about this location for the editor and the console.
void PackageLocation::GetDescription(BSString& a_description, TESForm* a_parent)
{
    switch (locType) {
    case kNearReference: {
        ObjectRefHandlePtr target(GetLocRefHandle());
        TESObjectCELL*     cell = target ? target->parentCell : nullptr;
        const char*        targetName = "(none)";
        const char*        cellName = cell ? cell->GetFormEditorID() : targetName;
        if (target) {
            targetName = target->GetFormEditorID();
        }
        a_description.Function127190("'%s' in '%s' radius %d", targetName, cellName, GetRadius());
    } break;
    case kInCell: {
        // NOTE: original looks the cell up a second time.
        const char* cellName = Function4a35f0() ? static_cast<TESForm*>(Function4a35f0())->GetFormEditorID() : "(none)";
        a_description.Function127190("In cell '%s'", cellName);
    } break;
    case kNearPackageStartLocation:
        a_description.Function127190("Near package start location, radius %d", GetRadius());
        break;
    case kNearEditorLocation:
        a_description.Function127190("Near editor location, radius %d", GetRadius());
        break;
    case kNearLinkedReference:
        a_description.Function127190("Near linked reference, radius %d", GetRadius());
        break;
    case kAtPackagelocation:
        a_description.Function127190("At package location, radius %d", GetRadius());
        break;
    case kAlias_Reference:
    case kAlias_Location: {
        const char* aliasName = "<error! non-quest pkg>";
        if (a_parent && a_parent->GetFormType() == FormType::Package) {
            TESQuest* quest = static_cast<TESPackage*>(a_parent)->ownerQuest;
            if (quest) {
                BGSBaseAlias* alias = quest->GetAlias(aliasID);
                aliasName = alias ? alias->aliasName : "<NONE>";
            }
        }
        a_description.Function127190("Alias: %s, radius %d", aliasName, GetRadius());
    } break;
    case kTarget:
        a_description.Set(g_packageTargetNames[targetIndex], 0);
        // NOTE: original has no break here, so the text of the next kind replaces this one.
    case kTargetLocation: {
        const char* targetName = "<Target>";
        if (a_parent && a_parent->GetFormType() == FormType::Package) {
            TESCustomPackageData* custom = static_cast<TESCustomPackageData*>(static_cast<TESPackage*>(a_parent)->GetCustomPackageData());
            if (custom) {
                const char* name = custom->GetName(custom->data.GetByUID(packageDataID));
                targetName = name ? name : "<NONE>";
            }
        }
        a_description.Function127190("Target: %s, radius %d", targetName, GetRadius());
    } break;
    case kNearSelf:
        a_description.Function127190("Near Self, radius %d", GetRadius());
        break;
    }
}
