// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x22b060 TESObjectREFR::InitInventoryIfRequired
// CI hash: 0x22b060 ?InitInventoryIfRequired@TESObjectREFR@@QEAA_N_N@Z
// Adapted bodies: none.
#include "TESObjectREFR_22b060.h"

// The container of a reference; no reference has none. guess: a general look-up, which callers that hold the reference
// through a pointer use too.
static inline TESObjectREFRContainer* ContainerOf(TESObjectREFR* ref)
{
    return ref ? ref->Container() : nullptr;
}

// Gives the inventory changes kept in a list of extra data, made and attached when the reference has a container and
// none are there yet; without a list or a container the caller's value stays. guess: a general helper for lists held
// through a pointer.
static inline void GetOrMakeChanges(TESObjectREFRExtra* list, TESObjectREFR* ref, TESObjectREFRChanges*& changes)
{
    if (list && ref->Container()) {
        changes = list->Find();
        if (!changes) {
            TESObjectREFRScope scope;
            changes = new TESObjectREFRChanges(ref);
            list->Attach(changes);
        }
    }
}

// Populate inventory for leveled items and actors in eligible cells.
bool TESObjectREFR::InitInventoryIfRequired(bool skipRefresh)
{
    bool required = false;
    if (auto container = ContainerOf(this)) {
        const auto count = container->count;
        auto entries = container->entries;
        for (unsigned i = 0; i < count; ++i) {
            auto entry = entries[i];
            if (entry && entry->item && entry->item->type == 53) {
                required = true;
                i = count;
            }
        }
        if (TESObjectREFRChanges::AsActor(this)) {
            auto keyword = TESObjectREFRDefault(163);
            if (!keyword || !table->hasKeyword(this, keyword)) {
                Prepare(false);
            }
            if (cell && cell->Eligible()) {
                required = true;
            }
        }
    }

    if (required) {
        TESObjectREFRChanges* changes = nullptr;
        GetOrMakeChanges(&extra, this, changes);
        // BUG: the changes object is used without a test, also when there is no container to make it from.
        changes->Populate();
        if (!skipRefresh) {
            changes->Refresh();
        }
        changes->Finish();
    }
    return required;
}
