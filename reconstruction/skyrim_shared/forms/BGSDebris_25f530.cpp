// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; solved units; the pinned image listing).
// Code origin: adapted from the sibling bodies named below and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_b_o2.cpp:376
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsdebris.cpp:90
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsdebris.cpp:112
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x25f530 BGSDebris::Load
// Adapted bodies: BGSDebris::Load from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_b_o2.cpp (CC0-1.0), with a similar Load in momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsdebris.cpp; AddDebrisData matches the body in that second file (CC0-1.0)
#include "BGSDebris_25f530.h"

// Reads a debris record: its editor ID, bounds, scripts and the pieces with their models; false for another record type.
bool BGSDebris::Load(TESFile* a_mod)
{
    // The number is compared as a form type, which has one byte.
    if (static_cast<FormType>(a_mod->GetFormType()) != kFormTypeDebris) {
        return false;
    }
    ClearData();
    PrepareLoad(*a_mod);
    SetInitialized(false);

    BGSDebrisData* lastData = nullptr;
    std::int32_t chunk = a_mod->GetCurrentSubRecordType();
    while (chunk) {
        switch (chunk) {
        case 0x444E424F:  // 'OBND'
            LoadObjectBound(a_mod);
            break;
        case 0x44494445: {  // 'EDID'
            AutoMemContext context(kFormTextContext);
            AutoScrapBuffer scrap(a_mod->actualChunkSize, kScratchAlignment);
            char* buffer = static_cast<char*>(scrap.QPtr());
            a_mod->ReadData(buffer, kEditorIDReadLimit);
            SetFormEditorID(buffer);
            break;
        }
        case 0x44414D56:  // 'VMAD'
            LoadScriptData(a_mod);
            break;
        case 0x41544144: {  // 'DATA'
            const std::uint32_t size = a_mod->actualChunkSize;
            AutoScrapBuffer scrap(size, kScratchAlignment);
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
        case 0x54444F4D:  // 'MODT'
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
