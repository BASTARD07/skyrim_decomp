// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, BSPointerHandle::BSPointerHandle, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// ObjectRefHandlePtr: STANDIN GUESS(low); from the shared header
// AIProcess, AIProcess::GetHeadtrackTarget, Actor::currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); currentProcess at 0xF8 as the merged units BGSProcedureEatExecState_4649d0.h and CombatActor.h place it
// Actor::Function6918b0, Actor::unk00: GUESS(low); no direct caller is known, and 0x32 is the value returned when there is no process
// TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESForm_2b67f0.h"
#include "../refs/BSPointerHandleSmartPointer.h"

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class AIProcess
{
public:
    ObjectRefHandle GetHeadtrackTarget() const;
};

class Actor
{
public:
    std::uint32_t Function6918b0() const;

    std::uint8_t unk00[0xF8];      // 00
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor currentProcess offset");
