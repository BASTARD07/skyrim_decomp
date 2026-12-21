// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x973930 TESRace::sub_14036C5A0
// Adapted bodies: none
#include "TESRace_973930.h"

// Finds the a_targetIndex-th entry matching a_type in the face-part list for a_sex.
HeadPart973930* TESRace::sub_14036C5A0(std::int32_t a_sex, std::uint32_t a_type, std::uint32_t a_targetIndex)
{
    std::uint32_t matchCount = 0;
    HeadPart973930* result = nullptr;
    FaceData973930* const faceData = faceData4A8[a_sex];
    if (faceData != nullptr) {
        HeadPartList973930* const parts = faceData->parts90;
        if (parts != nullptr) {
            for (std::uint32_t i = 0; result == nullptr && i < parts->count10; ++i) {
                HeadPart973930* const part = parts->data00[i];
                if (part->type02 == a_type) {
                    if (matchCount == a_targetIndex) {
                        result = part;
                    } else {
                        ++matchCount;
                    }
                }
            }
        }
    }
    return result;
}
