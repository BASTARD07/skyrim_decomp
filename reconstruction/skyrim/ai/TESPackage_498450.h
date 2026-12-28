// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSIdleCollection, BGSIdleCollection::~BGSIdleCollection, BGSIdleCollection::InitializeDataComponent, BGSIdleCollection::ClearDataComponent, BGSIdleCollection::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSIdleCollection::BGSIdleCollection: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSIdleCollection::idleFlags, BGSIdleCollection::idleCount, BGSIdleCollection::unknown0A, BGSIdleCollection::unknown0C, BGSIdleCollection::idles, BGSIdleCollection::timerCheckForIdle, BGSIdleCollection::unknown1C: GUESS(low)
#pragma once

#include "skyrim/ai/TESPackage_498630.h"

class BGSIdleCollection : public BaseFormComponent
{
public:
    // Allocates the idle collection through the game memory manager.
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManager.state != 2) {
            EnsureInit(&g_memoryManager, &g_memoryManager.state);
        }
        return Allocate(&g_memoryManager, static_cast<std::uint32_t>(a_size), 0, 0);
    }

    BGSIdleCollection();
    ~BGSIdleCollection() override;              // 00
    void InitializeDataComponent() override;    // 01
    void ClearDataComponent() override;         // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    std::uint8_t idleFlags;    // 08
    std::int8_t idleCount;     // 09
    std::uint16_t unknown0A;   // 0A
    std::uint32_t unknown0C;   // 0C
    void* idles;               // 10
    float timerCheckForIdle;   // 18
    std::uint32_t unknown1C;   // 1C
};
static_assert(sizeof(BGSIdleCollection) == 0x20, "BGSIdleCollection size");
