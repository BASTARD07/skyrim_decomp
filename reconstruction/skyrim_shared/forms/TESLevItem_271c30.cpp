// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; CrashLogger PDB names; 2013 linker map; merged units of this project: bscore/AutoMemContext.h, bscore/MemoryManager.h, bscore/ByteOrder.h; F4 sibling bodies named by the origin check only, not opened; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x271c30 TESLevItem::Load
// CI hash: 0x271c30 ?Load@TESLevItem@@UEAA_NPEAVTESFile@@@Z
#include "TESLevItem_271c30.h"

constexpr std::int32_t kCOED = 0x44454F43;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kLLCT = 0x54434C4C;  // four letters, first one lowest
constexpr std::int32_t kLVLD = 0x444C564C;  // four letters, first one lowest
constexpr std::int32_t kLVLF = 0x464C564C;  // four letters, first one lowest
constexpr std::int32_t kLVLG = 0x474C564C;  // four letters, first one lowest
constexpr std::int32_t kLVLO = 0x4F4C564C;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// Reads a leveled item record: bounds, scripts, editor ID, chance of none, flags, chance global and the entries.
bool TESLevItem::Load(TESFile* file)
{
    if (file->GetFormType() != FormType::LeveledItem) {
        return false;
    }
    Function1e6900(*file);
    do {
        const std::int32_t chunkId = file->GetCurrentSubRecordType();
        switch (chunkId) {
        case kOBND:
            LoadObjectBound(file);
            break;
        case kVMAD:
            Function1e6640(file);
            break;
        case kEDID:
        {
            AutoMemContext editorIDCtx(0x65);
            AutoScrapBuffer buffer(file->chunkSize, 8);
            void* editorID = buffer.QPtr();
            file->ReadData(editorID, 0x200);
            SetFormEditorID(static_cast<const char*>(editorID));
            break;
        }
        case kLVLD:
        {
            std::uint8_t chance = 0;
            file->ReadData(&chance, 1);
            SetChanceNone(chance);
            break;
        }
        case kLVLF:
            file->ReadData(&llFlags, 1);
            break;
        case kLVLG:
        {
            std::uint32_t globalID = 0;
            file->ReadData(&globalID, 4);
            if (file->isBigEndian) {
                SwapInPlace(globalID);
            }
            chanceGlobal = reinterpret_cast<TESGlobal*>(globalID);
            break;
        }
        case kLLCT:
        case kLVLO:
        case kCOED:
        {
            // The entry subrecords go to the leveled list part, which asks the file for the subrecord type again.
            const std::int32_t entryChunkId = file->GetCurrentSubRecordType();
            switch (entryChunkId) {
            case kLLCT:
            {
                std::uint8_t entryCount = 0;
                file->ReadData(&entryCount, 1);
                ReserveEntries(entryCount);
                break;
            }
            case kLVLO:
            {
                LeveledObjectRecord record = {};
                file->ReadData(&record, sizeof(record));
                if (file->isBigEndian) {
                    SwapInPlace(record.level);
                    SwapInPlace(record.formID);
                    SwapInPlace(record.count);
                }
                g_lastLoadedEntry31a5488 = AddEntry(record.level, record.count, reinterpret_cast<TESForm*>(record.formID), nullptr);
                break;
            }
            case kCOED:
                if (g_lastLoadedEntry31a5488) {
                    AutoMemContext ctx(0x65);
                    ContainerItemExtra* const extra = new ContainerItemExtra();
                    extra->Load(file);
                    g_lastLoadedEntry31a5488->itemExtra = extra;
                    g_lastLoadedEntry31a5488 = nullptr;
                }
                break;
            default:
                break;
            }
            break;
        }
        default:
            break;
        }
    } while (file->SeekNextSubrecord());
    SetInitialized(this, false);
    return true;
}
