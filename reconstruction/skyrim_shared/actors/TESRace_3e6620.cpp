// Source exposure: mixed (the pinned image listing; permitted sibling game code).
// Code origin: original reconstruction from the pinned image listing; sibling lookup adapted to the target layout.
// Adapted bodies: TESRace::GetDefaultHeadPart from fo4-private@1b765c70 (author-permission)
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/Character/TESRace.cpp:524
// TESRace::GetDefaultHeadPart: SIBLING(fo4-private@1b765c70, author-permission)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3e6620 TESRace::Function3e6620
// Adapted bodies: TESRace::GetDefaultHeadPart from fo4-private@1b765c70 src/Shared/TESForms/Character/TESRace.cpp:524 (author-permission)
#include "TESRace_3e6620.h"

// Walks the sex's head part array and selects the first entry of the requested type.
BGSHeadPart* TESRace::Function3e6620(std::int32_t sex, std::uint32_t type) const
{
    BGSHeadPart* result = nullptr;
    FaceRelatedData* face = faceRelatedData[sex];
    if (face) {
        HeadPartArray* arr = face->headParts;
        if (arr) {
            std::uint32_t i = 0;
            do {
                if (i >= arr->count) break;
                result = arr->data[i]->type == type ? arr->data[i] : result;
                ++i;
            } while (!result);
        }
    }
    return result;
}
