// Source exposure: mixed (the public FNV sibling decompilation; CrashLogger PDB names; community declarations through the included header; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tes.cpp:1544
// TES::AddToExteriorBuffer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESDataHandler::UnloadCell: CRASHLOGGER_PDB(59818@2026.10.24)
// g_dataHandler219ded8, a_cell: GUESS(low)
// TESDataHandler: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only what is used here is declared
// TES, TESObjectCELL, g_exteriorBufferSize2077768, g_gridsToLoad2079eb0: from bsmain/TES_1a6bf0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "TES_1a6bf0.h"

class TESDataHandler
{
public:
    void UnloadCell(TESObjectCELL* a_cell);  // callee at 0x1bbc80
};
extern TESDataHandler* g_dataHandler219ded8;  // data at 0x219ded8
