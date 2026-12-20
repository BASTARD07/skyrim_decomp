// Source exposure: mixed (CrashLogger PDB layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the member offset follows the CrashLogger PDB layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler, TESDataHandler::regionDataManager, TESRegionDataManager: CRASHLOGGER_PDB(59818@2026.10.24)
// TESDataHandler::Function1c2b70, TESRegionDataManager::Function23dfb0, unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Partial stand-in, open R1 work: this unit declares only the members it uses.
class TESRegionDataManager
{
public:
    void Function23dfb0();
};

class TESDataHandler
{
public:
    void Function1c2b70();

    std::uint8_t           unk000[0xDB8];
    TESRegionDataManager*  regionDataManager;  // DB8
    std::uint8_t           unkDC0[0];
};
static_assert(offsetof(TESDataHandler, regionDataManager) == 0xDB8, "regionDataManager offset");
