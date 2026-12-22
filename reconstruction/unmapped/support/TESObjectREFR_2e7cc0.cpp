// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e7cc0 TESObjectREFR::RemoveItem
// CI hash: 0x2e7cc0 ?RemoveItem@TESObjectREFR@@QEAA?AUTESObjectREFRHandle@@PEAUTESObjectREFRForm@@HHPEAXPEAV1@PEBX3@Z
// Adapted bodies: none.
#include "TESObjectREFR_2e7cc0.h"

// Find the inventory component for either supported base form.
static inline unsigned char* TESObjectREFRContents(TESObjectREFRForm* form)
{
    switch (form->kind) {
    case 0x1c:
        return &static_cast<TESObjectREFRContainer*>(form)->contents;
    case 0x2b:
        return &static_cast<TESObjectREFRActorBase*>(form)->actorContents;
    default:
        return nullptr;
    }
}

// Remove inventory items, refresh actor equipment when needed and notify inventory listeners.
TESObjectREFRHandle TESObjectREFR::RemoveItem(TESObjectREFRForm* item, int count, int reason,
    void* extra, TESObjectREFR* destination, const void* position, const void* rotation)
{
    TESObjectREFRHandle result{TESObjectREFRNull};
    if (item && base && TESObjectREFRContents(base)) {
        if (auto* changes = inventory()) {
            result = changes->remove(this, item, count, reason, extra, destination, position, rotation);
            auto* actor = kind == 0x3e ? static_cast<TESObjectREFRActor*>(this) : nullptr;
            if (actor && actor->process && !actor->dispatch->inactive(actor, false) &&
                this != TESObjectREFRExcluded) {
                TESObjectREFRRefresh(actor->process, item, extra);
                if (item->kind == 0x29 && !actor->dispatch->busy(actor)) {
                    auto* entry = actor->equipped(5);
                    if (entry && !entry->blocked()) {
                        void* stack = entry->stacks ? *entry->stacks : nullptr;
                        TESObjectREFREquip(TESObjectREFRManager, actor, entry->item, stack, 1,
                            nullptr, TESObjectREFRConfig->mode <= 0, false, true, true);
                    }
                }
            }
            TESObjectREFRNotify(this, item);
        }
    }
    return result;
}
