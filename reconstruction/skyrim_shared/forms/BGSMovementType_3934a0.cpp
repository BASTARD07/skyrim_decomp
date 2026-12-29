// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/forms/BGSMaterialType_3222c0.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/BGSMaterialType_3222c0.cpp (MIT); the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3934a0 BGSMovementType::Load
// CI hash: 0x3934a0 ?Load@BGSMovementType@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSMaterialType_3222c0.cpp (BGSMaterialType::Load)
// BGSMovementType::Load: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kEDID, kINAM, kMNAM, kOBND, kSPED, kVMAD, chunkID, buffer, context, editorID, loadContext, name: GUESS(low)
#include "BGSMovementType_3934a0.h"

constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kINAM = 0x4D414E49;  // four letters, first one lowest
constexpr std::int32_t kMNAM = 0x4D414E4D;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kSPED = 0x44455053;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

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
            movementTypeData.defaultData.Load(a_mod);
            break;
        case kVMAD:
            LoadScriptData(a_mod);
            break;
        case kOBND:
            LoadObjectBound(a_mod);
            break;
        case kMNAM:
        {
            char name[kSpeedNameLimit];
            a_mod->ReadData(name, sizeof(name));
            movementTypeData.typeName = BSFixedString(name);
            break;
        }
        case kINAM:
            // a subrecord that is too short leaves numbers as they were, so they are turned around twice
            if (a_mod->isBigEndian && a_mod->GetChunkSize() < 3 * sizeof(float)) {
                ByteOrder::Swap(movementTypeData.directional);
                ByteOrder::Swap(movementTypeData.movementSpeed);
                ByteOrder::Swap(movementTypeData.rotationSpeed);
            }
            a_mod->ReadData(&movementTypeData.directional, 3 * sizeof(float));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(movementTypeData.directional);
                ByteOrder::Swap(movementTypeData.movementSpeed);
                ByteOrder::Swap(movementTypeData.rotationSpeed);
            }
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
