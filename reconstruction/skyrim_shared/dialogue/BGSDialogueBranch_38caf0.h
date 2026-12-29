// Source exposure: mixed (community declarations; the image's run-time type information; merged units of this project: the included headers; the pinned image listing; the included bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/ByteOrder.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESForm_262b20.h, labelled there).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSDialogueBranch: EXE_RTTI
// BGSDialogueBranch::Load, BGSDialogueBranch::flags, BGSDialogueBranch::quest, BGSDialogueBranch::startingTopic, BGSDialogueBranch::type, TESQuest, TESTopic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddFormCompileIndex, a_id, a_file: GUESS(low); as the merged unit skyrim/camera/BGSCameraPath_316990.h declares it
// ReadNumber, a_value, a_mod: GUESS(low)
// GetChunkSize, GetCurrentSubRecordType, IsBigEndian, ReadData, SeekNextSubrecord, TESFile, kEditorIDReadLimit, kFormTextContext: from skyrim_shared/forms/TESFile_262b20.h, labelled there; AutoMemContext: from bscore/AutoMemContext.h, labelled there; AutoScrapBuffer, QPtr, kScratchAlignment: from bscore/AutoScrapBuffer_117f070.h, labelled there; ByteOrder: from bscore/ByteOrder.h, labelled there; TESForm: from skyrim_shared/forms/TESForm_262b20.h, labelled there; FormIDStorage: from skyrim_shared/forms/FormIDStorage.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

class TESQuest;
class TESTopic;

void AddFormCompileIndex(std::uint32_t& a_id, TESFile* a_file);  // callee at 0x1e6d00

// Reads a number of the current subrecord in the byte order of the file.
inline void ReadNumber(TESFile* a_file, std::uint32_t& a_value)
{
    a_file->ReadData(&a_value, sizeof(a_value));
    if (a_file->IsBigEndian()) {
        ByteOrder::Swap(a_value);
    }
}

class BGSDialogueBranch : public TESForm
{
public:
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x38caf0

    std::uint32_t flags;          // 20
    TESQuest*     quest;          // 28
    TESTopic*     startingTopic;  // 30
    std::uint32_t type;           // 38
};
static_assert(offsetof(BGSDialogueBranch, type) == 0x38, "BGSDialogueBranch::type offset");
