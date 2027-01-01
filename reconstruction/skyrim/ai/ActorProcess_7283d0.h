// Source exposure: mixed (pinned image, community declarations, CrashLogger and sibling symbol names through the process header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// HasPerkEntries: CRASHLOGGER_PDB(59818@2026.10.24); named on AIProcess
// AIProcess::middleHigh, perkData, MiddleHighProcessData, AIPerkData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PerkEntryList, entries, size: GUESS(low); a 24-byte per-entry-point array header whose count is read
#pragma once

#include "ActorProcess_71fea0.h"

struct PerkEntryList
{
    std::uint8_t unk00[0x10];
    std::uint32_t size;
    std::uint32_t unk14;
};

struct AIPerkData
{
    PerkEntryList entries[1];
};

static_assert(sizeof(PerkEntryList) == 0x18, "PerkEntryList size");
static_assert(offsetof(PerkEntryList, size) == 0x10, "PerkEntryList::size offset");
