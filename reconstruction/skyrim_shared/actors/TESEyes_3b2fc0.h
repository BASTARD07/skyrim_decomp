// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; FO4 PDB hints through the solved units named below; sibling symbol map; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited CC0 Fallout 4 body, corrected to the pinned image listing; checked afterwards against the cited CC0 Fallout: New Vegas body, which gives ReadTextureData
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_3_o2.cpp:1541
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/teseyes.cpp:183 (opened after the draft; the name ReadTextureData)
// TESEyes::Load: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESEyes::flags, a_mod: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ChunkID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kEyesFormType, kEditorIDReadLimit, kFormLoadContext, kBounds, kFlags, kScripts, kEditorID, kFullName, kIcon: GUESS(low)
// TESEyes: STANDIN EXE_RTTI; partial views with their full base lists
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"
#include "skyrim_shared/forms/TESFullName_3c8410.h"

// The tag at the start of each part of an eyes record, as the file stores it.
enum ChunkID : std::int32_t
{
    kFlags = 0x41544144,
    kScripts = 0x44414D56,
    kEditorID = 0x44494445,
    kBounds = 0x444E424F,
    kFullName = 0x4C4C5546,
    kIcon = 0x4E4F4349,
};

class TESEyes : public TESForm, public TESFullName, public TESTexture
{
public:
    static constexpr std::uint32_t kEyesFormType = 0x0D;
    // The most bytes read for an editor ID; the buffer itself has the size of the chunk.
    static constexpr std::uint32_t kEditorIDReadLimit = 0x200;
    // guess: the allocation context of form loading.
    static constexpr std::uint32_t kFormLoadContext = 0x65;

    bool Load(TESFile* a_mod) override;  // 06; compared: 0x3b2fc0

    std::uint8_t flags;  // 40
};
static_assert(offsetof(TESEyes, flags) == 0x40, "flags offset");
static_assert(sizeof(TESEyes) == 0x48, "TESEyes size");
