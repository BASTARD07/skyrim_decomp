// Source exposure: mixed (community declarations; the image's run-time type information; merged units of this project: the included headers; the New Vegas sibling source through bscore/ByteOrder.h; the pinned image listing; the included bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/BSFixedString.h, bscore/ThreadScrapBlock_3280e0.h, skyrim_shared/forms/FormIDStorage.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESForm_262b20.h, labelled there).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSFootstep: EXE_RTTI
// BGSFootstep::Load, BGSFootstep::tag, BGSFootstep::impactSet, BGSImpactDataSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReadNumber, ReadChunk1cdf30, a_file, a_value, a_buffer, a_mod, isRead: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// AutoScrapBuffer, QPtr, kScratchAlignment: from bscore/AutoScrapBuffer_117f070.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// ByteOrder: from bscore/ByteOrder.h, labelled there
// Allocate, Deallocate, ThreadScrapBlock: from bscore/ThreadScrapBlock_3280e0.h, labelled there
// FormIDStorage: from skyrim_shared/forms/FormIDStorage.h, labelled there
// BSFixedString, TESFile, TESForm: from skyrim_shared/forms/TESForm_262b20.h, labelled there
// GetChunkSize, GetCurrentSubRecordType, GetFormType, IsBigEndian, ReadData, SeekNextSubrecord, TESFile, kEditorIDReadLimit, kFormTextContext: from skyrim_shared/forms/TESFile_262b20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSFixedString.h"
#include "bscore/ByteOrder.h"
#include "bscore/ThreadScrapBlock_3280e0.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

class BGSImpactDataSet;

// Reads the whole current subrecord and tells whether that worked. The headers TESFile.h and TESFile_262b20.h
// under skyrim_shared/forms declare this member of the file as one that returns nothing.
bool ReadChunk1cdf30(TESFile* a_file, void* a_buffer);  // callee at 0x1cdf30

// Reads a number of the current subrecord in the byte order of the file; tells whether the read worked.
inline bool ReadNumber(TESFile* a_file, std::uint32_t& a_value)
{
    const bool isRead = a_file->ReadData(&a_value, sizeof(a_value));
    if (a_file->IsBigEndian()) {
        ByteOrder::Swap(a_value);
    }
    return isRead;
}

class BGSFootstep : public TESForm
{
public:
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x31c7c0

    BSFixedString     tag;        // 20
    BGSImpactDataSet* impactSet;  // 28
};
static_assert(offsetof(BGSFootstep, impactSet) == 0x28, "BGSFootstep::impactSet offset");
