// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; run-time type information of the image; the pinned image listing).
// Code origin: TESModel::QueueTextures and the small collection and pointer helpers adapted from the cited sibling bodies and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1eb7e0 TESModel::QueueTextures
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_0_f4.cpp:392
// Adapted bodies: TESModel::QueueTextures, BSAutoQueuedResourceCollection::operator->, BSTSmartPointer (assignment, operator->, operator bool) and BSTextureDB::QueuedHandles::operator new from the cited sibling
#include "TESModel_1eb7e0.h"

// Asks for every texture of the model; the queue itself is made with the first request.
void TESModel::QueueTextures(BSAutoQueuedResourceCollection<BSTextureDB::QueuedHandles>& arQueuedTask, std::uint32_t auiLoadLevel) const
{
    // NOTE: original; the count is tested once more before the loop, as in the cited sibling body.
    if (numTextures == 0) {
        return;
    }
    for (std::uint32_t i = 0; i < numTextures; ++i) {
        arQueuedTask->AddRequest(textures[i], false, auiLoadLevel, false);
    }
}
