// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1db770 BGSPickupPutdownSounds::Function1db770
// Adapted bodies: none.
#include "BGSPickupPutdownSounds_1db770.h"

// BGSPickupPutdownSounds: GUESS(low); declared without bodies; the compare binds each call by position.; Callees of the compared member below
TESFile*              PickupSoundGetFile(TESForm* a_form, int a_idx);        // RVA 0x1e5ae0
void                  PickupSoundAddCompileIndex(std::uint32_t& a_id, TESFile* a_file);  // RVA 0x1e6d00
BGSSoundDescriptorForm* PickupSoundLookup(std::uint32_t a_id);               // RVA 0x559a10

// Function1db770: each sound slot holds a form ID until this step resolves it through the owner form.
void BGSPickupPutdownSounds::Function1db770(TESForm* a_form)
{
    std::uint32_t id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(pickupSound));
    if (id != 0 && a_form != nullptr) {
        PickupSoundAddCompileIndex(id, PickupSoundGetFile(a_form, -1));
        pickupSound = PickupSoundLookup(id);
    }

    id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(putdownSound));
    if (id != 0 && a_form != nullptr) {
        PickupSoundAddCompileIndex(id, PickupSoundGetFile(a_form, -1));
        putdownSound = PickupSoundLookup(id);
    }
}
