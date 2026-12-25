// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; solved units; the pinned image listing).
// Code origin: adapted from the sibling bodies named below and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_b_o2.cpp:376
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsdebris.cpp:90
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsdebris.cpp:112
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x25f530 BGSDebris::Load
// Adapted bodies: BGSDebris::Load from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_b_o2.cpp (CC0-1.0), with a similar Load in momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsdebris.cpp; AddDebrisData matches the body in that second file (CC0-1.0); GetMemoryManager follows the solved unit BGSMaterialObject_320fc0
#include "BGSDebris_25f530.h"

// Reads a debris record: its editor ID, bounds, scripts and the pieces with their models; false for another record type.
bool BGSDebris::Load(TESFile* a_mod)
{
    if (a_mod->GetFormType() != kFormTypeDebris) {
        return false;
    }
    ClearData();
    PrepareLoad(*a_mod);
    SetInitialized(false);

    BGSDebrisData* lastData = nullptr;
    std::int32_t chunk = a_mod->GetCurrentSubRecordType();
    while (chunk) {
        switch (chunk) {
        case kChunkOBND:
            LoadObjectBound(a_mod);
            break;
        case kChunkEDID: {
            AutoMemContext context(kEditorContext);
            AutoScrapBuffer scrap(a_mod->chunkSize, 8);
            char* buffer = static_cast<char*>(scrap.QPtr());
            a_mod->ReadData(buffer, kEditorIDSize);
            SetFormEditorID(buffer);
            break;
        }
        case kChunkVMAD:
            LoadScriptData(a_mod);
            break;
        case kChunkDATA: {
            const std::uint32_t size = a_mod->chunkSize;
            AutoScrapBuffer scrap(size, 8);
            const char* position = static_cast<const char*>(scrap.QPtr());
            a_mod->ReadData(scrap.QPtr(), size);
            const char* end = position + size;
            if (position < end) {
                const std::int8_t percentage = *position++;
                const char* modelName = position;
                position += std::strlen(position) + 1;
                std::uint8_t flags = 0;
                if (position < end) {
                    flags = *position;
                }
                lastData = AddDebrisData(percentage, modelName, flags);
            }
            break;
        }
        case kChunkMODT:
            if (lastData) {
                Function1eaf40(lastData->textureIDs, lastData->addons, a_mod);
            }
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
        chunk = a_mod->GetCurrentSubRecordType();
    }
    SetInitialized(true);
    return true;
}
