// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; unmapped/support/PackageTarget_4a64c0.h, unmapped/support/PackageLocation_4a4c30.h, skyrim_shared/refs/BSHandleRefObject.h and unmapped/support/TESPackage_499cf0.h, labelled there).
// Code origin: the body of InitItem is adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: PackageTarget::InitItem, from src/f4staging/f4blk_140720000_9_o2.cpp (0x140729a00) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_9_o2.cpp:1175
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4a5ec0 PackageTarget::InitItem
// CI hash: 0x4a5ec0 ?InitItem@PackageTarget@@QEAAXPEAVTESForm@@@Z
// PackageTarget::InitItem: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESPackage, GetInterruptOverrideType: from unmapped/support/TESPackage_499cf0.h, labelled there
// a_owner, formID, reference: GUESS(low)
#include "PackageTarget_4a5ec0.h"

// Turns the form number read from the file into what the kind of target needs: a handle of a reference, or a form.
void PackageTarget::InitItem(TESForm* a_owner)
{
    switch (targType) {
    case PTT_REFERENCE: {
        std::uint32_t formID = target.objType;
        TESForm::AddCompileIndex(formID, a_owner->GetFile(-1));
        TESObjectREFR* reference = dynamic_cast<TESObjectREFR*>(TESForm::LookupByID(formID));
        if (!reference) {
            if (a_owner) {
                // NOTE: original does not use the result of this call.
                a_owner->HasEditorID();
            }
        } else {
            EnterRefHandle(reference);
        }
        target.handle = GetRefHandle(reference);
        break;
    }
    case PTT_OBJECT: {
        std::uint32_t formID = target.objType;
        TESForm::AddCompileIndex(formID, a_owner->GetFile(-1));
        target.object = TESForm::LookupByID(formID);
        if (!target.object && a_owner) {
            // NOTE: original does not use the result of this call.
            a_owner->HasEditorID();
        }
        break;
    }
    case PTT_LINKEDREF:
        if (target.objType) {
            std::uint32_t formID = target.objType;
            if (a_owner) {
                TESForm::AddCompileIndex(formID, a_owner->GetFile(-1));
                target.object = TESForm::LookupByID(formID);
            }
        }
        break;
    case PTT_INTERRUPT_DATA:
        if (a_owner->GetFormType() == FormType::Package) {
            // NOTE: original does not use the result of this call.
            static_cast<TESPackage*>(a_owner)->GetInterruptOverrideType();
        }
        break;
    }
}
