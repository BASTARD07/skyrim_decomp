// Source exposure: mixed (community declarations; merged units of this project: the included headers, skyrim_shared/forms/BGSMaterialType_3222c0.cpp and unmapped/support/FreeFunction_393780.cpp; CrashLogger PDB names through the included headers, labelled there; the pinned image listing).
// Code origin: the form of the subrecord loop and the editor ID case adapted from skyrim_shared/forms/BGSMaterialType_3222c0.cpp (MIT), the reading of the speeds from unmapped/support/FreeFunction_393780.cpp (CC0-1.0); the other cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3934a0 BGSMovementType::Load
// CI hash: 0x3934a0 ?Load@BGSMovementType@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSMaterialType_3222c0.cpp (BGSMaterialType::Load); ReadMaxSpeeds of the included header, after Function393780 of unmapped/support/FreeFunction_393780.cpp (this project, CC0-1.0)
// kNameLimit, kEDID, kINAM, kMNAM, kOBND, kSPED, kVMAD, chunkID, buffer, context, editorID, loadContext, name: GUESS(low)
#include "BGSMovementType_3934a0.h"

constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kINAM = 0x4D414E49;  // four letters, first one lowest
constexpr std::int32_t kMNAM = 0x4D414E4D;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kSPED = 0x44455053;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// The most characters read for the name of a movement type.
constexpr std::uint32_t kNameLimit = 260;

// Reads the movement type subrecords: editor ID, speeds, scripts, bounds, name and the animation thresholds.
bool BGSMovementType::Load(TESFile* a_mod)
{
    AutoMemContext loadContext(kFormTextContext);
    PrepareLoad(*a_mod);

    for (std::int32_t chunkID = a_mod->GetCurrentSubRecordType(); chunkID != 0; chunkID = a_mod->GetCurrentSubRecordType()) {
        switch (chunkID) {
        case kEDID:
        {
            AutoMemContext context(kFormTextContext);
            AutoScrapBuffer buffer(a_mod->GetChunkSize(), kScratchAlignment);
            char* editorID = static_cast<char*>(buffer.QPtr());
            a_mod->ReadData(editorID, kEditorIDReadLimit);
            SetFormEditorID(editorID);
            break;
        }
        case kSPED:
            ReadMaxSpeeds(a_mod, &movementTypeData.defaultData);
            break;
        case kVMAD:
            LoadScriptData(a_mod);
            break;
        case kOBND:
            LoadObjectBound(a_mod);
            break;
        case kMNAM:
        {
            char name[kNameLimit];
            a_mod->ReadData(name, sizeof(name));
            movementTypeData.typeName = BSFixedString(name);
            break;
        }
        case kINAM:
            ReadNumbers(a_mod, movementTypeData.currentSpeeds);
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
