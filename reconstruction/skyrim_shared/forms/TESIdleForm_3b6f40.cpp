// Source exposure: mixed (community declarations and CrashLogger PDB names; merged units of this project: skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESIdleForm_3b6750.h, bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/ByteOrder.h and skyrim_shared/forms/FormIDStorage.h, labelled there; skyrim_shared/forms/TESObjectBOOK_27f870.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/TESObjectBOOK_27f870.cpp; the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b6f40 TESIdleForm::Load
// CI hash: 0x3b6f40 ?Load@TESIdleForm@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/TESObjectBOOK_27f870.cpp (TESObjectBOOK::Load).
// TESIdleForm::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// TESIdleForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// AutoScrapBuffer, QPtr, kScratchAlignment: from bscore/AutoScrapBuffer_117f070.h, labelled there
// ByteOrder: from bscore/ByteOrder.h, labelled there
// FormIDStorage: from skyrim_shared/forms/FormIDStorage.h, labelled there
// a_mod, chunkID, editorID: GUESS(low)
// kANAM, kCTDA, kDATA, kDNAM, kEDID, kENAM, kOBND, kVMAD, formIDs, name: GUESS(low)
#include "TESIdleForm_3b6f40.h"

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/FormIDStorage.h"

constexpr std::int32_t kANAM = 0x4D414E41;  // four letters, first one lowest
constexpr std::int32_t kCTDA = 0x41445443;  // four letters, first one lowest
constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kDNAM = 0x4D414E44;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kENAM = 0x4D414E45;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// Reads the record of an idle: its names, its conditions, its data and the numbers of its parent and of the idle before it.
bool TESIdleForm::Load(TESFile* a_mod)
{
    if (a_mod->GetFormType() != kIdleForm) {
        return false;
    }
    Function1e6900(this, a_mod);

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
        case kVMAD:
            Function1e6640(this, a_mod);
            break;
        case kOBND:
            LoadObjectBound(a_mod);
            break;
        case kDNAM:
        {
            char name[0x104];
            name[0] = 0;
            a_mod->ReadData(name, sizeof(name));
            if (name[0]) {
                animFileName = BSFixedString(name);
            }
            break;
        }
        case kENAM:
        {
            char name[0x104];
            name[0] = 0;
            a_mod->ReadData(name, sizeof(name));
            if (name[0]) {
                animEventName = name;
            }
            break;
        }
        case kCTDA:
            Function4a6870(&conditions, a_mod);
            break;
        case kDATA:
            LoadData(a_mod, &data, sizeof(data) - sizeof(data.unk06));
            break;
        case kANAM:
        {
            std::uint32_t formIDs[2] = {};
            a_mod->ReadData(formIDs, sizeof(formIDs));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formIDs[0]);
                ByteOrder::Swap(formIDs[1]);
            }
            FormIDStorage::Store(parentIdle, formIDs[0]);
            FormIDStorage::Store(prevIdle, formIDs[1]);
            g_idleManager21a05f0->Function3b8480(this);
            break;
        }
        }
        if (chunkID == kDATA && a_mod->isBigEndian) {
            ByteOrder::Swap(data.replayDelay);
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
