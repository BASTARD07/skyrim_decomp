// Source exposure: mixed (the public New Vegas sibling decompilation; the pinned image listing; community declarations; CrashLogger PDB names; the executable's run-time type information; the project's own merged units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// Adapted bodies: none in this header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kScriptedFlagBit: GUESS(low); the flag is tested where the sibling asks whether the object has a script
#pragma once

#include "skyrim_shared/inventory/InventoryEntryData_229a20.h"

// The bit of the form flags that marks an object with a script.
constexpr std::uint32_t kScriptedFlagBit = 22;
