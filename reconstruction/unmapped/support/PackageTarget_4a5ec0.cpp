// Source exposure: mixed (the pinned image listing; names and one adapted body from the public Fallout 4 sibling decompilation; community declarations, CrashLogger PDB names and address library names through the included headers).
// Code origin: the body of InitItem is adapted from the cited sibling and checked against the pinned image listing; the community declarations of the included headers are what the MIT line below covers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: PackageTarget::InitItem, from src/f4staging/f4blk_140720000_9_o2.cpp (0x140729a00) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_9_o2.cpp:1175
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4a5ec0 PackageTarget::InitItem
// CI hash: 0x4a5ec0 ?InitItem@PackageTarget@@QEAAXPEAVTESForm@@@Z
// PackageTarget::InitItem: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_owner, formID, reference, unused: GUESS(low)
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
                a_owner->HasEditorID();
            }
        } else {
            // NOTE: original makes a handle of the reference here and does not use it; it makes the same one again below.
            const ReferenceHandle4a5ec0 unused(reference);
        }
        target.handle = ReferenceHandle4a5ec0(reference);
        break;
    }
    case PTT_OBJECT: {
        std::uint32_t formID = target.objType;
        TESForm::AddCompileIndex(formID, a_owner->GetFile(-1));
        target.object = TESForm::LookupByID(formID);
        if (!target.object && a_owner) {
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
            static_cast<TESPackage*>(a_owner)->GetInterruptOverrideType();
        }
        break;
    }
}
