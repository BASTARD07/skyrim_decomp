// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; sibling sources; the pinned image listing).
// Code origin: adapted from the cited siblings; offsets, types and the order of the steps from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2c52d0 TESObjectCELL::LoadAllTempData
// Adapted bodies: TESObjectCELL::LoadAllTempData (momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) for the loop over the plugins; TESWorldSpace::LoadCell (momusdigital/f4_decomp@ac7151ed, CC0-1.0) for the pause of the file work and the steps after the loop
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell.cpp:5296
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140492560.cpp:196
// TESObjectCELL::LoadAllTempData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#include "TESObjectCELL_2c52d0.h"

// Reads what a cell holds only while it is loaded from every plugin that has a record of the cell. Returns false when a plugin could
// not be read.
bool TESObjectCELL::LoadAllTempData()
{
    if (cellFlags & kTempDataLoaded) {
        return true;
    }

    bool             result = true;
    IOManager* const ioManager = g_ioManager331f570;
    bool             paused;
    if (GetCurrentThreadId() != ioManager->ownerThreadID) {
        ioManager->Functionfc7090();
        paused = true;
    } else {
        paused = false;
    }

    const std::uint32_t fileCount = sourceFiles.array ? sourceFiles.array->size : 0;
    for (std::uint32_t i = 0; i < fileCount; ++i) {
        TESFile* const file = GetFileForForm(this, i)->Duplicate(kFileCacheSize);
        if (file && file->IsESM()) {
            const std::uint32_t offset = GetTempDataOffset(file);
            const bool          found = offset ? file->Seek(offset) : file->SeekForm(this);
            if (found) {
                if (!LoadTempDataFromFile(file)) {
                    result = false;
                }
            } else {
                result = false;
            }
        }
    }

    if (paused) {
        g_ioManager331f570->Functionfc70d0();
    }
    cellFlags |= kTempDataLoaded;
    InitItemImpl();
    if (!IsSkyCell()) {
        BGSLocation* const location = GetLocation();
        if (location) {
            location->LoadLocation();
        }
        if (!IsInteriorCell() && worldSpace) {
            worldSpace->largeRefData.PromoteLargeRefsForCell(this);
        }
    }
    HandleExpiredReferences();
    return result;
}
