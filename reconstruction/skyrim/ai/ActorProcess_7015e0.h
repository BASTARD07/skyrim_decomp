// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Draft: published near miss drafts/sse-steam-1-7-104/7015e0.cpp of this project, finished here
// ActorProcess, ActorProcess::GetReanimator: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, TESForm, HighProcessData, reanimateCaster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// gap08, gap000, gap00, source: GUESS(low)
// high: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
// BSPointerHandle, BSHandleRefObject, NiPointer, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from the shared header below
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t gap08[0x18];
};

class Actor : public TESForm, public BSHandleRefObject
{
};

struct HighProcessData
{
    std::uint8_t gap000[0xE0];
    // 0xE0
    BSPointerHandle<Actor> reanimateCaster;
};

class ActorProcess
{
public:
    // The actor that raised this one from the dead, if it still exists.
    Actor* GetReanimator();

    std::uint64_t gap00;
    std::uint64_t gap08;
    // 0x10
    HighProcessData* high;
};
static_assert(0x10 == offsetof(ActorProcess, high), "high data at 0x10");
