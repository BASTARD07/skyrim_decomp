// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers; the New Vegas sibling source through bscore/ByteOrder.h; the pinned image listing).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSFootstep: EXE_RTTI
// BGSFootstep::Load, BGSFootstep::tag, BGSFootstep::impactSet, BGSImpactDataSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReadNumber, ReadChunk1cdf30, a_file, a_value, a_buffer: GUESS(low)
// Every other name comes from an included header and is labelled there.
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

// Reads the whole current subrecord and tells whether that worked. skyrim_shared/forms/TESFile.h and
// skyrim_shared/forms/TESFile_262b20.h declare this member of TESFile as one that returns nothing.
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
