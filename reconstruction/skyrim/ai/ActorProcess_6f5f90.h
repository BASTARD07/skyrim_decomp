// Source exposure: mixed (pinned image, community declarations, CrashLogger and sibling symbol names through the process header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// GetWaitingforLipFile: SYMBOLS(fo4-pdb); named on AIProcess
// AIProcess::high, HighProcessData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LipState, lipState, flags: GUESS(low); stand-in for the object at offset 0x3B8 of HighProcessData, which NG leaves as unk3B8
#pragma once

#include "ActorProcess_71fea0.h"

struct LipState
{
    std::uint8_t pad00[0xC];
    std::uint32_t flags;
};
