// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; Fallout 4 PDB names through the included headers; the pinned image listing).
// Code origin: adapted from the cited CC0 Fallout 4 body, corrected to the pinned image listing; checked afterwards against the cited CC0 Fallout: New Vegas body, which gives ReadTextureData
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: TESEyes::Load from the cited CC0 sibling; its editor ID part follows the solved unit skyrim_shared/world/TESImageSpace_2a62b0.cpp.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_3_o2.cpp:1541
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/teseyes.cpp:183
// TESEyes::Load: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// 0x3b2fc0 TESEyes::Load
#include "TESEyes_3b2fc0.h"

// Reads the parts of an eyes record: editor ID, bounds, scripts, name, icon and flags.
bool TESEyes::Load(TESFile* a_mod)
{
    if (a_mod->GetFormType() != kEyesFormType) {
        return false;
    }

    PrepareLoad(*a_mod);
    for (std::int32_t chunk = a_mod->GetCurrentSubRecordType(); chunk != 0; chunk = a_mod->GetCurrentSubRecordType()) {
        switch (chunk) {
        case 0x44494445:  // 'EDID'
        {
            AutoMemContext context(kFormTextContext);
            AutoScrapBuffer buffer(a_mod->actualChunkSize, kScratchAlignment);
            char* editorID = static_cast<char*>(buffer.QPtr());
            a_mod->ReadData(editorID, kEditorIDReadLimit);  // NOTE: original; the limit is not the size of the buffer
            SetFormEditorID(editorID);
            break;
        }
        case 0x444E424F:  // 'OBND'
            LoadObjectBound(a_mod);
            break;
        case 0x44414D56:  // 'VMAD'
            LoadScriptData(a_mod);
            break;
        case 0x4C4C5546:  // 'FULL'
            TESFullName::LoadFullNameChunk(this, a_mod);
            break;
        case 0x4E4F4349:  // 'ICON'
            TESTexture::ReadTextureData(this, a_mod);
            break;
        case 0x41544144:  // 'DATA'
            a_mod->ReadData(&flags, sizeof(flags));
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }

    SetInitialized(true);
    return true;
}
