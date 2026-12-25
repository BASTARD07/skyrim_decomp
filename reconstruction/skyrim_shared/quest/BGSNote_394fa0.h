// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names; sibling symbol map through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; offsets and calls follow the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: only the members the compared function needs are named.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsnote.cpp:75
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140560000_e_o2.cpp:317
// BGSNote, TESTexture, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSNote::SetNoteType, NOTE_TYPE, aeVal, cType: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// textureName, TESDescription, descriptionText: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// fileOffset: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged TESDescription_1e1200.h
// TESTexture::TESTexture: GUESS(low); as in the merged BGSMenuIcon_3230f0.h
// text, picture, kText, kPicture, a_size, unk00, unkB1: GUESS(low)
// unk98, unkA0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext: from bscore/AutoMemContext.h; MemoryManager: from bscore/MemoryManager.h; labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_c_f4.cpp:113 resembles TESTexture::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "declarations/BaseFormComponent.h"

// A text that the string table or the plug-in holds.
class TESDescription : public BaseFormComponent
{
public:
    TESDescription();  // callee at 0x1e1200
    ~TESDescription() override;                   // 00
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    // Takes the memory from the game's allocator.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t fileOffset;       // 08
    std::uint32_t descriptionText;  // 0C
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

// The name of a picture.
class TESTexture : public BaseFormComponent
{
public:
    TESTexture();  // callee at 0x1f2950
    ~TESTexture() override;                   // 00
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    // Takes the memory from the game's allocator.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    const char* textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

class BGSNote
{
public:
    enum NOTE_TYPE
    {
        kText = 1,
        kPicture = 2
    };

    void SetNoteType(NOTE_TYPE aeVal);  // compared: 0x394fa0

    std::uint64_t unk00[18];  // 00
    union
    {
        TESDescription* text;     // 90, of a text note
        TESTexture*     picture;  // 90, of a picture note
    };
    void*         unk98;     // 98
    std::uint64_t unkA0[2];  // A0
    std::int8_t   cType;     // B0
    std::uint8_t  unkB1[7];  // B1
};
static_assert(sizeof(BGSNote) == 0xB8, "BGSNote size");
