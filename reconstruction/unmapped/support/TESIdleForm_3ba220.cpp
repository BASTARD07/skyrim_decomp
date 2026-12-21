// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3ba220 TESIdleForm::CollectMatchingIdles
// Adapted bodies: none
#include "TESIdleForm_3ba220.h"

// Evaluates an idle form's conditions, appends it if it has an event name, and recurses over its child idles.
void TESIdleForm::CollectMatchingIdles(TESIdleForm* idle, IdleQueryData* query)
{
    if (!idle) {
        return;
    }

    TESIdleForm* entry = idle;
    if (!idle->conditions.IsTrue(query->subject, query->target)) {
        return;
    }

    if (idle->eventName.HasValue()) {
        query->results->Append(&entry);
    }

    if (idle->children) {
        TESIdleForm* child = nullptr;
        for (std::uint32_t i = 0; idle->children->TryGet(i, child); ++i) {
            if (child) {
                CollectMatchingIdles(child, query);
            }
        }
    }
}
