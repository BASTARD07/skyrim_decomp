// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x22b060 TESObjectREFR::InitInventoryIfRequired
// CI hash: 0x22b060 ?InitInventoryIfRequired@TESObjectREFR@@QEAA_N_N@Z
// Adapted bodies: none.
#include "TESObjectREFR_22b060.h"

// Populate inventory for leveled items and actors in eligible cells.
bool TESObjectREFR::InitInventoryIfRequired(bool skipRefresh)
{
    bool required = false;
    // NOTE: original: this is tested for null before the container is asked for, although a method's object is never null.
    if (auto container = this ? Container() : nullptr) {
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
        // NOTE: original: the address of the extra data member is tested, although it can never be null.
        if (&extra && Container()) {
            changes = extra.Find();
            if (!changes) {
                TESObjectREFRScope scope;
                changes = new TESObjectREFRChanges(this);
                extra.Attach(changes);
            }
        }
        // NOTE: original: the changes object is used without a test, also when there is no container to make it from.
        changes->Populate();
        if (!skipRefresh) {
            changes->Refresh();
        }
        changes->Finish();
    }
    return required;
}
