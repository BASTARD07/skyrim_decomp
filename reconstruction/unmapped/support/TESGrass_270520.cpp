// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; the pinned image listing; through bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x270520 TESGrass::Load
// CI hash: 0x270520 ?Load@TESGrass@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: none
// chunk, grass, context, buffer, editorID: GUESS(low)
#include "TESGrass_270520.h"

// Clears the grass data, then reads the subrecords of a grass record.
bool TESGrass::Load(TESFile* a_mod)
{
    if (static_cast<std::uint8_t>(a_mod->GetFormType()) != kFormGrass) {
        return false;
    }
    GRASS_DATA& grass = data;
    grass.Clear();
    Function1e6900(*a_mod);
    SetInitialized(false);
    while (const std::int32_t chunk = a_mod->GetCurrentSubRecordType()) {
        switch (chunk) {
        case kVMAD:
            Function1e6640(a_mod);
            break;
        case kEDID: {
            AutoMemContext context(kFormLoadContext);
            AutoScrapBuffer buffer(a_mod->actualChunkSize, 8);
            char* const editorID = static_cast<char*>(buffer.QPtr());
            a_mod->ReadData(editorID, kMaxEditorIDSize);
            SetFormEditorID(editorID);
            break;
        }
        case kOBND:
            LoadObjectBound(a_mod);
            break;
        case kDATA:
            LoadStruct(a_mod, &grass, sizeof(grass));
            break;
        case kMODL:
        case kMODT:
            TESModel::LoadSubrecord(this, a_mod);
            break;
        }
        if (chunk == kDATA && a_mod->isBigEndian) {
            grass.SwapEndian();
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
