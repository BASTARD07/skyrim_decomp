// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; names from the 2013 linker map; through the included header, sibling bodies named there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// SkyrimVM, InventoryEventFilter, Load, items, lists, FormIDSet, Insert, BSStorage, BSStorageDefs, ErrorCode, kNone, ReadValue: from bsscript/SkyrimVM_9e82e0.h and the headers it includes, labelled there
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
