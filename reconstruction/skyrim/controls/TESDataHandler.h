// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original declarations; one declaration of the data handler class and its global pointer for the units that include it.
// Names from the 2013 map and the Fallout 4 database are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler::UnloadCell, TESDataHandler::CreateCellAt, TESDataHandler::IsFormIDCreated: CRASHLOGGER_PDB(59818@2026.10.24)
// TESDataHandler::NewCell: SYMBOLS(tesv-2013-map); identification at this address is inferred
// TESDataHandler::Function1c2280, dataHandler: GUESS(low)
// TESDataHandler::clearingData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk000: GUESS(low)
// TESDataHandler::loadingFiles, TESDataHandler::regionDataManager, TESRegionDataManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unkDA6, unkDA9: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectCELL;
class TESWorldSpace;
class TESRegionDataManager;

// Partial stand-in, open R1 work: only the members that the including units use.
class TESDataHandler
{
public:
    std::uint8_t unk000[0xDA5];  // 000
    bool         clearingData;   // DA5
    std::uint8_t unkDA6[0x2];    // DA6
    bool         loadingFiles;   // DA8
    std::uint8_t unkDA9[0x7];    // DA9
    TESRegionDataManager* regionDataManager;  // DB0

    void UnloadCell(TESObjectCELL* a_cell);
    TESObjectCELL* CreateCellAt(std::int32_t a_x, std::int32_t a_y, TESWorldSpace* a_worldSpace, bool a_create);
    TESObjectCELL* NewCell(const char* a_editorID, std::int32_t a_x, std::int32_t a_y, TESWorldSpace* a_world);
    bool Function1c2280();
    bool IsFormIDCreated(std::uint32_t a_formID);
};
static_assert(offsetof(TESDataHandler, clearingData) == 0xDA5, "TESDataHandler::clearingData offset");
static_assert(offsetof(TESDataHandler, loadingFiles) == 0xDA8, "TESDataHandler::loadingFiles offset");
static_assert(offsetof(TESDataHandler, regionDataManager) == 0xDB0, "TESDataHandler::regionDataManager offset");

extern TESDataHandler* dataHandler;  // data at 0x219ded8
