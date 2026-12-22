// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27cad0 TESObjectARMA::InitItemImpl
// Adapted bodies: none.
#include "TESObjectARMA_27cad0.h"

// Resolve the model dependencies and discard invalid race references before marking the addon ready.
void TESObjectARMA::InitItemImpl()
{
    if (TESObjectARMATestBit(flags, 3)) {
        return;
    }

    slots.initializeSlots(this);
    race.initializeRace(this);
    for (unsigned i = 0; i < 2; ++i) {
        models[i].initialize(this);
        firstPerson[i].initialize(this);
        skins[i].resolve(this);
        lists[i].resolve(this);
    }

    for (unsigned i = 0; i < entries.count; ++i) {
        unsigned id = static_cast<unsigned>(races[i]);
        adjust(id, file(-1));
        auto* form = lookup(id);
        if (form && form->kind == 14) {
            races[i] = reinterpret_cast<std::uintptr_t>(form);
        } else {
            unsigned remaining = entries.count - i - 1;
            unsigned moved = remaining < 1 ? remaining : 1;
            entries.moveEntries(races, i, entries.count - moved, moved, sizeof(*races));
            --entries.count;
            --i;  // Revisit the replacement after the loop increment, even at index zero.
        }
    }

    if (footsteps) {
        unsigned id = static_cast<unsigned>(footsteps);
        adjust(id, file(-1));
        auto* form = lookup(id);
        if (form && form->kind == 111) {
            footsteps = reinterpret_cast<std::uintptr_t>(form);
        } else {
            footsteps = 0;
        }
    }
    unsigned artID = static_cast<unsigned>(art.value);
    if (artID) {
        adjust(artID, file(-1));
        art.value = reinterpret_cast<std::uintptr_t>(TESObjectARMACast(
            lookup(artID), 0, &TESObjectARMAFormType, &TESObjectARMAArt, 0));
    }
    setInitialized(true);
}
