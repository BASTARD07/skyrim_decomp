// Source exposure: mixed (community declarations, CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObjectNET, NiTimeController, controllers, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectNET::RemoveController: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTimeController::SetNext, unk10, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiPointer.h"

class NiTimeController : public NiRefObject
{
public:
    void SetNext(NiTimeController* a_next);  // callee at 0xeebee0

    std::uint8_t unk10[0x30];           // 10
    NiPointer<NiTimeController> next;   // 40
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");
static_assert(offsetof(NiTimeController, next) == 0x40, "NiTimeController::next offset");

class NiObjectNET : public NiRefObject
{
public:
    // Detaches a controller from this object's singly linked controller list.
    void RemoveController(NiTimeController* a_controller);  // compared: 0xeeb3a0

    std::uint8_t unk10[0x8];                  // 10
    NiPointer<NiTimeController> controllers;  // 18
    std::uint8_t unk20[0x10];                 // 20
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");
static_assert(offsetof(NiObjectNET, controllers) == 0x18, "NiObjectNET::controllers offset");
