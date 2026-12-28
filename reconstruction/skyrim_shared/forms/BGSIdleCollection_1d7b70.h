// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSIdleCollection, BGSIdleCollection::InitializeDataComponent, BGSIdleCollection::ClearDataComponent, BGSIdleCollection::CopyComponent, TESIdleForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSIdleCollection::idleFlags, BGSIdleCollection::idleCount, BGSIdleCollection::idles, BGSIdleCollection::timerCheckForIdle: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSIdleCollection::IsIdleSubrecord, IdleSubrecord, kIdleArray, kIdleB, kIdleCount, kIdleFlags, kIdleN, kIdleTimer, unk0A, unk0C, unk1C, a_file: GUESS(low)
// BGSIdleCollection::Load: GUESS(low); as the merged skyrim/ai/TESPackage_680db0.h names it
// From the included headers, labelled there: TESFile (skyrim_shared/forms/TESFile_262b20.h); ChunkReader (unmapped/support/ChunkReader.h); AutoMemContext (bscore/AutoMemContext.h); BaseFormComponent (declarations/BaseFormComponent.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "declarations/BaseFormComponent.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "unmapped/support/ChunkReader.h"

class TESIdleForm;

// The subrecords of an idle collection, as their four letters read from the file.
enum IdleSubrecord : std::int32_t
{
    kIdleArray = 'ALDI',
    kIdleB = 'BLDI',
    kIdleCount = 'CLDI',
    kIdleFlags = 'FLDI',
    kIdleN = 'NLDI',
    kIdleTimer = 'TLDI'
};

class BGSIdleCollection : public BaseFormComponent
{
public:
    ~BGSIdleCollection() override;                              // 00
    void InitializeDataComponent() override;                    // 01
    void ClearDataComponent() override;                         // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;      // 03

    // Whether a subrecord belongs to an idle collection.
    static bool IsIdleSubrecord(std::int32_t a_type)
    {
        switch (a_type) {
        case kIdleArray:
        case kIdleB:
        case kIdleCount:
        case kIdleFlags:
        case kIdleN:
        case kIdleTimer:
            return true;
        default:
            return false;
        }
    }

    void Load(TESFile* a_file);  // compared: 0x1d7b70

    std::uint8_t  idleFlags;          // 08
    std::uint8_t  idleCount;          // 09
    std::uint16_t unk0A;              // 0A
    std::uint32_t unk0C;              // 0C
    TESIdleForm** idles;              // 10
    float         timerCheckForIdle;  // 18
    std::uint32_t unk1C;              // 1C
};
static_assert(sizeof(BGSIdleCollection) == 0x20, "BGSIdleCollection size");
