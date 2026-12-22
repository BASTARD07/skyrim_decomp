// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1e9ae0 TESLeveledList::CopyComponent
// CI hash: 0x1e9ae0 ?CopyComponent@TESLeveledList@@UEAAXPEAVBaseFormComponent@@@Z
// Adapted bodies: none.
#include "TESLeveledList_1e9ae0.h"

// Copy the list entries and selection settings, cloning only populated entry details.
void TESLeveledList::CopyComponent(BaseFormComponent* source)
{
    TESLeveledList_Scope scope;
    auto* other = dynamic_cast<TESLeveledList*>(source);
    if (!other) {
        return;
    }

    TESLeveledList::Clear();
    count = other->count;
    if (count) {
        auto* to = new TESLeveledList_Entry[count];
        entries = to;
        auto* from = other->entries;
// NOTE: A nonempty list assumes successful storage and detail allocation.
        for (unsigned char i = 0; i < count; ++i) {
            auto& dst = to[i];
            auto& src = from[i];
            dst.form = src.form;
            dst.quantity = src.quantity;
            dst.level = src.level;
            dst.detail = src.detail;
            if (src.detail && !src.detail->Empty()) {
                dst.detail = new TESLeveledList_Detail;
                dst.detail->Copy(src.detail);
            } else {
                dst.detail = nullptr;
            }
        }
    }

    global = other->global;
    chance = other->Chance();
    if (other->flags & 1) {
        flags |= 1;
    } else {
        flags &= ~1;
    }
    SetFlag(2, other->Multiple());
    SetFlag(4, (other->flags & 4) != 0);
    SetFlag(8, (other->flags & 8) != 0);
}
