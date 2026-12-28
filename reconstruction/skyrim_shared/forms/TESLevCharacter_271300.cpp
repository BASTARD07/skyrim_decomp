// Source exposure: mixed (community declarations; the executable's run-time type information; merged units of this project: the included headers, skyrim_shared/forms/TESLevSpell_272510.cpp and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: the subrecord loop and the cases of the form and the leveled list adapted from skyrim_shared/forms/TESLevSpell_272510.cpp, the model cases adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x271300 TESLevCharacter::Load
// CI hash: 0x271300 ?Load@TESLevCharacter@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: TESLevCharacter::Load: the loop, the form cases and the leveled list cases, from skyrim_shared/forms/TESLevSpell_272510.cpp (TESLevSpell::Load); the model cases, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// kCOED, kEDID, kLLCT, kLVLD, kLVLF, kLVLG, kLVLO, kMODD, kMODL, kMODS, kMODT, kMOSD, kOBND, kVMAD, kLevCharacterForm, buffer, context, editorID, formID, chance, data, entryCount, extra, form, record, size: GUESS(low)
// Every other name comes from an included header and is labelled there.
#include "TESLevCharacter_271300.h"

constexpr std::int32_t kCOED = 0x44454F43;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kLLCT = 0x54434C4C;  // four letters, first one lowest
constexpr std::int32_t kLVLD = 0x444C564C;  // four letters, first one lowest
constexpr std::int32_t kLVLF = 0x464C564C;  // four letters, first one lowest
constexpr std::int32_t kLVLG = 0x474C564C;  // four letters, first one lowest
constexpr std::int32_t kLVLO = 0x4F4C564C;  // four letters, first one lowest
constexpr std::int32_t kMODD = 0x44444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODL = 0x4C444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODS = 0x53444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODT = 0x54444F4D;  // four letters, first one lowest
constexpr std::int32_t kMOSD = 0x44534F4D;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// The form type of leveled characters.
constexpr FormType kLevCharacterForm = static_cast<FormType>(44);

// Reads the leveled character subrecords: editor ID, scripts, bounds, the chance of none, the flags, the model with its
// texture swaps, and the entries.
bool TESLevCharacter::Load(TESFile* a_mod)
{
    if (static_cast<FormType>(a_mod->GetFormType()) != kLevCharacterForm) {
        return false;
    }
    PrepareLoad(*a_mod);

    do {
        switch (a_mod->GetCurrentSubRecordType()) {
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
            LoadScriptData(a_mod);
            break;
        case kOBND:
            LoadObjectBound(a_mod);
            break;
        case kLVLD:
        {
            std::uint8_t chance = 0;
            a_mod->ReadData(&chance, sizeof(chance));
            SetChanceNone(chance);
            break;
        }
        case kLVLF:
            a_mod->ReadData(&llFlags, sizeof(llFlags));
            break;
        case kLVLG:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(chanceGlobal, formID);
            break;
        }
        case kLLCT:
        case kLVLO:
        case kCOED:
            // NOTE: original asks for the record type a second time here.
            // guess: the leveled list has a reader of its own, which is handed these three records and looks itself which one it
            // has: the number of entries, one entry, or the owner data of the entry read last. The merged TESLevSpell::Load
            // has the same code.
            switch (a_mod->GetCurrentSubRecordType()) {
            case kLLCT:
            {
                std::uint8_t entryCount = 0;
                a_mod->ReadData(&entryCount, sizeof(entryCount));
                ReserveEntries(entryCount);
                break;
            }
            case kLVLO:
            {
                LeveledObjectRecord record = {};
                a_mod->ReadData(&record, sizeof(record));
                if (a_mod->isBigEndian) {
                    ByteOrder::Swap(record.level);
                    ByteOrder::Swap(record.formID);
                    ByteOrder::Swap(record.count);
                }
                TESForm* form;
                FormIDStorage::Store(form, record.formID);
                g_lastLeveledObject31a5480 = AddEntry(record.level, record.count, form, nullptr);
                break;
            }
            case kCOED:
                if (g_lastLeveledObject31a5480) {
                    AutoMemContext context(kFormTextContext);
                    ContainerItemExtra* extra = new ContainerItemExtra;
                    extra->Load(a_mod);
                    g_lastLeveledObject31a5480->itemExtra = extra;
                    g_lastLeveledObject31a5480 = nullptr;
                }
                break;
            }
            break;
        case kMODL:
        case kMODT:
        case kMOSD:
        case kMODD:
            TESModel::LoadSubrecord(this, a_mod);
            break;
        case kMODS:
        {
            std::uint32_t size = a_mod->GetChunkSize();
            AutoScrapBuffer buffer(size, kScratchAlignment);
            void* data = buffer.QPtr();
            a_mod->ReadData(data, size);
            TESModelTextureSwap::LoadTextureSwaps(this, data, size, a_mod->formVersion);
            break;
        }
        }
    } while (a_mod->SeekNextSubrecord());
    SetInitialized(false);
    return true;
}
