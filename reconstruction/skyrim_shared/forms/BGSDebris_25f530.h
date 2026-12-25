// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; solved units; the image's run-time type information; sibling symbol map; the pinned image listing).
// Code origin: adapted from the sibling bodies named below and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_b_o2.cpp:376
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsdebris.cpp:90
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsdebris.cpp:112
// BGSDebris::ClearData, BGSDebris::Load, a_mod, BGSDebris::data, BGSDebrisData, percentage, flags, fileName, textureIDs, addons, BSResource, BSResource::ID, file, ext, dir: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDebris::AddDebrisData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// modelName, lastData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSDebrisData::Function25ea10, BGSDebris::Function25fae0, Function1eaf40, kDefaultPercentage, kEditorContext, kEditorIDSize, kChunkEDID, kChunkOBND, kChunkVMAD, kChunkDATA, kChunkMODT, context, scrap, buffer, size, position, end, debris, chunk, a_name, a_debris, a_addons, a_file, a_percentage, a_flags, unk02, unk04, kFormTypeDebris: GUESS(low)
// BGSDebris, BGSPreloadable: STANDIN EXE_RTTI; partial views with their full base lists
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSSimpleList_1872d0.h"
#include "bscore/BSTArray_675110.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

constexpr FormType kFormTypeDebris = static_cast<FormType>(0x58);

// guess: the allocation context of editor text.
constexpr std::uint32_t kEditorContext = 0x65;

// The most bytes of an editor ID that are read.
constexpr std::uint32_t kEditorIDSize = 0x200;

// Chunk tags, as the file stores them.
constexpr std::int32_t kChunkDATA = 0x41544144;
constexpr std::int32_t kChunkVMAD = 0x44414D56;
constexpr std::int32_t kChunkEDID = 0x44494445;
constexpr std::int32_t kChunkOBND = 0x444E424F;
constexpr std::int32_t kChunkMODT = 0x54444F4D;

namespace BSResource
{
    struct ID
    {
        std::uint32_t file;  // 0
        char ext[4];         // 4
        std::uint32_t dir;   // 8
    };
}

struct BGSDebrisData
{
    // The chance a piece has when the record names none.
    static constexpr std::int8_t kDefaultPercentage = 10;

    // An unnamed piece.
    BGSDebrisData() : percentage(kDefaultPercentage), flags(0), fileName(nullptr) {}

    // Allocates from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Copies the model name.
    void Function25ea10(const char* a_name);

    std::int8_t percentage;               // 00
    std::uint8_t flags;                   // 01
    std::uint16_t unk02;                  // 02
    std::uint32_t unk04;                  // 04
    const char* fileName;                 // 08
    BSTArray<BSResource::ID> textureIDs;  // 10
    BSTArray<std::uint32_t> addons;       // 28
};
static_assert(sizeof(BGSDebrisData) == 0x40, "BGSDebrisData size");

// Reads the texture IDs and the addon numbers of a model from the current chunk.
void Function1eaf40(BSTArray<BSResource::ID>& a_textureIDs, BSTArray<std::uint32_t>& a_addons, TESFile* a_file);

class BGSPreloadable : public BaseFormComponent
{
public:
    ~BGSPreloadable() override;
};

class BGSDebris :
    public TESForm,        // 00
    public BGSPreloadable  // 20
{
public:
    void ClearData() override;           // 05
    bool Load(TESFile* a_mod) override;  // compared: 0x25f530

    // Adds a piece to the list.
    void Function25fae0(BGSDebrisData* a_debris);

    // Makes a piece of a named model and adds it; null without a name or a chance.
    BGSDebrisData* AddDebrisData(std::int8_t a_percentage, const char* a_name, std::uint8_t a_flags)
    {
        if (a_name && a_percentage && std::strlen(a_name)) {
            // NOTE: original: a failed allocation is not checked before the piece is written.
            BGSDebrisData* debris = new BGSDebrisData();
            debris->percentage = a_percentage;
            debris->Function25ea10(a_name);
            debris->flags = a_flags;
            Function25fae0(debris);
            return debris;
        }
        return nullptr;
    }

    BSSimpleList<BGSDebrisData*> data;  // 28
};
static_assert(sizeof(BGSDebris) == 0x38, "BGSDebris size");
