// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1e8670 TESImageSpaceModifiableForm::Function1e8670
// Adapted bodies: none
#include "TESImageSpaceModifiableForm_1e8670.h"

// Resolve the held modifier through its form ID, rebasing the ID against the
// source form's file when a source form is given.
void TESImageSpaceModifiableForm::Function1e8670(TESForm* a_form)
{
    if (!pFormImageSpaceModifying) {
        return;
    }
    std::uint32_t formID = static_cast<std::uint32_t>(
        reinterpret_cast<std::uintptr_t>(pFormImageSpaceModifying));
    if (a_form) {
        TESFile* file = a_form->GetFile(-1);
        TESForm::AddCompileIndex(formID, file);
    }
    pFormImageSpaceModifying = dynamic_cast<TESImageSpaceModifier*>(TESForm::LookupByID(formID));
    if (!pFormImageSpaceModifying && a_form && !g_imageSpaceGuard21a3788) {
        g_imageSpaceGuard21a3788 = true;
        a_form->Slot32();
        g_imageSpaceGuard21a3788 = false;
    }
}
