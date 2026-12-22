// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x316200 BGSCameraPath::CreateDuplicateForm
// Adapted bodies: none.
#include "BGSCameraPath_316200.h"

// Remap neighboring paths and duplicate each shot in the compacted list.
TESForm* BGSCameraPath::CreateDuplicateForm(bool createID, BGSCameraPathMap* map)
{
    auto* copy = dynamic_cast<BGSCameraPath*>(TESForm::CreateDuplicateForm(createID, map));
    TESForm* previous = nullptr;
    map->Find(previousPath, previous);
    copy->previousPath = previous ? previous : previousPath;
    TESForm* next = nullptr;
    map->Find(nextPath, next);
    copy->nextPath = next ? next : nextPath;

    if (shots) {
        shots->Compact();
        unsigned count = shots->length;
        auto* result = copy->GetShots();
        result->Resize(count);
        for (unsigned i = 0; i < count; ++i) {
            result->Set(i, shots->entries[i]->CreateDuplicateForm(createID, map));
        }
    }
    return copy;
}
