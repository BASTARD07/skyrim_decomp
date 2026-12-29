// Source exposure: mixed (the pinned image listing and run-time names, community declarations, sibling sources and symbols through included headers).
// Code origin: adapted from the project unit and the sibling code (CC0-1.0) credited below and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x318ca0 BGSCameraShot::Load
// CI hash: 0x318ca0 ?Load@BGSCameraShot@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: BGSCameraShot::Load follows the record loop of the merged unmapped/support/TESEyes.cpp (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402d0000_1_f4.cpp:455, CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402d0000_1_f4.cpp:455
// BGSCameraShot::Load: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); record loop only. BGSCameraShot.h credits the method name.
// type, formID, editorID: GUESS(low)
#include "BGSCameraShot_318ca0.h"

#include <cstring>

// Load one camera shot record.
bool BGSCameraShot::Load(TESFile* a_mod)
{
    if (a_mod->GetFormType() != 0x60) {
        return false;
    }
    Function1e6900(this, a_mod);
    while (const std::int32_t type = a_mod->GetCurrentSubRecordType()) {
        switch (type) {
        case kEditorID: {
            const AutoMemContext context(0x65);
            const AutoScrapBuffer buffer(a_mod->actualChunkSize, 8);
            char* const editorID = static_cast<char*>(buffer.data);
            // The read limit is fixed even though the allocation uses the chunk size.
            a_mod->ReadData(editorID, 0x200);
            SetFormEditorID(editorID);
            break;
        }
        case kScripts:
            Function1e6640(this, a_mod);
            break;
        case 'ATAD':
            // An older record is shorter; what it lacks stays zero.
            std::memset(&data, 0, sizeof(data));
            a_mod->ReadData(&data, sizeof(data));
            if (a_mod->isBigEndian) {
                SwapBytes(data);
            }
            break;
        case kObjectBounds:
            LoadObjectBound(a_mod);
            break;
        case 'LDOM':
        case 'TDOM':
            TESModel::LoadSubrecord(this, a_mod);
            break;
        case 'MANM': {
            std::uint32_t formID = 0;
            a_mod->ReadNumber(formID);
            FormIDStorage::Store(imageSpaceModifying, formID);
            break;
        }
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
