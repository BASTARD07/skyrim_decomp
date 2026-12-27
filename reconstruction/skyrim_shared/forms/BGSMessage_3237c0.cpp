// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names and layouts; a sibling symbol-file name and a sibling source through the included shared headers bscore/AutoMemContext.h and bscore/MemoryManager.h, labelled there; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3237c0 BGSMessage::Load
// CI hash: 0x3237c0 ?Load@BGSMessage@@UEAA_NPEAVTESFile@@@Z
// Labels: BGSMessage_3237c0.h.
#include "BGSMessage_3237c0.h"

constexpr std::int32_t kCTDA = 0x41445443;  // four letters, first one lowest
constexpr std::int32_t kDESC = 0x43534544;  // four letters, first one lowest
constexpr std::int32_t kDNAM = 0x4D414E44;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kFULL = 0x4C4C5546;  // four letters, first one lowest
constexpr std::int32_t kINAM = 0x4D414E49;  // four letters, first one lowest
constexpr std::int32_t kITXT = 0x54585449;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kQNAM = 0x4D414E51;  // four letters, first one lowest
constexpr std::int32_t kTNAM = 0x4D414E54;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// Reads the message subrecords: bounds, editor ID, scripts, description, name, the buttons
// with their conditions, the display time, the owner quest, the menu icon and the flags.
bool BGSMessage::Load(TESFile* file)
{
    Function1e6900(*file);
    SetInitialized(this, false);

    MESSAGEBOX_BUTTON* button = nullptr;
    for (std::int32_t chunkId = file->GetCurrentSubRecordType(); chunkId != 0; chunkId = file->GetCurrentSubRecordType()) {
        switch (chunkId) {
        case kOBND:
            LoadObjectBound(file);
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
        case kVMAD:
            Function1e6640(file);
            break;
        case kDESC:
            static_cast<TESDescription*>(this)->LoadDescription(file);
            break;
        case kCTDA:
            // Conditions belong to the button read last.
            if (button) {
                button->conditions.LoadConditions(file);
            }
            break;
        case kFULL:
            LoadFullNameChunk(this, file);
            break;
        case kITXT:
        {
            AutoMemContext buttonCtx(0x5A);
            button = new MESSAGEBOX_BUTTON;
            button->text.Function20d450(file);
            menuButtons.push_back(button);
            break;
        }
        case kTNAM:
            file->ReadSwapped(displayTime);
            break;
        case kQNAM:
        {
            std::uint32_t questID = 0;
            file->ReadSwapped(questID);
            ownerQuest = reinterpret_cast<TESQuest*>(static_cast<std::uintptr_t>(questID));
            break;
        }
        case kINAM:
        {
            std::uint32_t iconID = 0;
            file->ReadSwapped(iconID);
            icon = reinterpret_cast<BGSMenuIcon*>(static_cast<std::uintptr_t>(iconID));
            break;
        }
        case kDNAM:
            file->ReadSwapped(flags);
            break;
        default:
            break;
        }
        if (!file->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
