// Source exposure: mixed (community declarations; the executable's run-time type information; merged units of this project: the included headers and skyrim_shared/forms/TESLevSpell_272510.cpp; the pinned image listing).
// Code origin: declarations and one inline member, adapted as said below; the base classes and their places are those of the run-time type information
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESLevCharacter::LoadLeveledListChunk, from the leveled list cases of the merged skyrim_shared/forms/TESLevSpell_272510.cpp (TESLevSpell::Load)
// LoadLeveledListChunk, kCOED, kLLCT, kLVLO, a_file, context, entryCount, extra, form, record, g_lastLeveledObject31a5480: GUESS(low)
// TESLevCharacter: EXE_RTTI; class name as the image's type descriptor gives it
// Load, GetCanContainFormsOfType, a_mod, a_type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Every other name comes from an included header and is labelled there.
#pragma once

#include "skyrim_shared/forms/TESBoundObject_3c8410.h"
#include "skyrim_shared/forms/TESLevSpell_272510.h"
#include "skyrim_shared/forms/TESObjectBOOK_280760.h"

// The entry read last; the owner data that follows it in the file belongs to it.
extern LEVELED_OBJECT* g_lastLeveledObject31a5480;

constexpr std::int32_t kLLCT = 0x54434C4C;  // four letters, first one lowest
constexpr std::int32_t kLVLO = 0x4F4C564C;  // four letters, first one lowest
constexpr std::int32_t kCOED = 0x44454F43;  // four letters, first one lowest

class TESLevCharacter :
    public TESBoundAnimObject,  // 00
    public TESLeveledList,      // 30
    public TESModelTextureSwap  // 58
{
public:
    ~TESLevCharacter() override;                                    // 00, compared: 0x2712a0
    bool Load(TESFile* a_mod) override;                             // 06, compared: 0x271300
    bool GetCanContainFormsOfType(FormType a_type) const override;  // 07 of TESLeveledList

    // Reads one record of the leveled list: the number of its entries, one entry, or the owner data of the entry read last.
    // hot path: runs for every entry of a leveled list in the data files; the engine inlines it in the loader of each kind of list
    __forceinline void LoadLeveledListChunk(TESFile* a_file)
    {
        switch (a_file->GetCurrentSubRecordType()) {
        case kLLCT:
        {
            std::uint8_t entryCount = 0;
            a_file->ReadData(&entryCount, sizeof(entryCount));
            ReserveEntries(entryCount);
            break;
        }
        case kLVLO:
        {
            LeveledObjectRecord record = {};
            a_file->ReadData(&record, sizeof(record));
            if (a_file->isBigEndian) {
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
                extra->Load(a_file);
                g_lastLeveledObject31a5480->itemExtra = extra;
                g_lastLeveledObject31a5480 = nullptr;
            }
            break;
        }
    }
};
static_assert(sizeof(TESLevCharacter) == 0x90, "the size its deleting destructor passes to the delete");
