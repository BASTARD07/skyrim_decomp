// Source exposure: mixed (CrashLogger PDB names, community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7ddd60 ArrowProjectile::ctor_140731E80
// CI hash: 0x7ddd60 ??0ArrowProjectile@@QEAA@PEAVTESObjectREFR@@@Z
// ArrowProjectile, ArrowProjectile::ctor_140731E80: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
#include "ArrowProjectile_7ddd60.h"

// Copies the two handles out of the source reference, marks the form as a projectile and hands the
// form to the save-load notifier before the vftables settle.
ArrowProjectile::ArrowProjectile(TESObjectREFR* a_arg)
    : MissileProjectile(a_arg)
{
    formType = 0x40;
    unk1E8 = a_arg->unk80;
    form1F0 = static_cast<TESForm*>(a_arg->unk88);
    if (form1F0 && form1F0->IsTemporaryFormID()) {
        if (!gBGSSaveLoadGame || !gBGSSaveLoadGame->IsBusy()) {
            NotifySaveLoad(g_unk219e588, form1F0);
        }
    }
}
