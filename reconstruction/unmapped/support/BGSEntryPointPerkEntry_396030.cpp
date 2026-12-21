// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x396030 BGSEntryPointPerkEntry::~BGSEntryPointPerkEntry
// CI hash: 0x396030 ??1BGSEntryPointPerkEntry@@UEAA@XZ
// Adapted bodies: none
#include "BGSEntryPointPerkEntry_396030.h"

// Frees owned conditions and function data, resets entry fields, and tears down BGSPerkEntry.
BGSEntryPointPerkEntry::~BGSEntryPointPerkEntry()
{
    delete[] conditions;
    delete functionData;
    entryPoint = 0;
    function = 0;
    numConditions = 0;
    conditions = nullptr;
    functionData = nullptr;
}
