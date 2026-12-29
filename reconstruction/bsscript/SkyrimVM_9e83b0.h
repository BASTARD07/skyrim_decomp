// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; names from the 2013 linker map; bsscript/SkyrimVM_9e82e0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names of CommonLibSSE-NG where the labels say so.
// Adapted bodies: none.
// Load, items, lists, Insert: from bsscript/SkyrimVM_9e82e0.h, labelled there
// BSStorage, BSStorageDefs, ErrorCode, kNone, ReadValue: from bscore/BSStorage.h, labelled there
// SkyrimVM: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryEventFilter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimScript: SYMBOLS(tesv-2013-map)
// ReadFormIDFromSave, a_storage, a_formID: GUESS(low)
#pragma once

#include <cstdint>

#include "SkyrimVM_9e82e0.h"

namespace SkyrimScript
{
    // Reads the number of a form as the save file has it and turns it into the one of this game.
    bool ReadFormIDFromSave(const BSStorage& a_storage, std::uint32_t& a_formID);  // callee at 0x9cfa00
}
