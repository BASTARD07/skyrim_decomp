// Source exposure: mixed (the pinned image listing and its run-time type information; through NiFormArray.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESIdleForm: EXE_RTTI STANDIN; only what these functions need is declared
// ActionIdles, IdleRegistry, IdleOwner673760: GUESS(low) STANDIN; only what these functions need is declared
// unk08, unk20, parent, unk00, Function3b8da0, g_idleRegistry21a05f0, HasIdle, action: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiFormArray.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};

class TESIdleForm : public TESForm
{
public:
    std::uint8_t unk20[0x18];  // 20
    TESIdleForm* parent;       // 38
};

struct ActionIdles
{
    NiFormArray unk00;  // 00
    NiFormArray unk20;  // 20
};

class IdleRegistry
{
public:
    ActionIdles* Function3b8da0(void* a_action);  // callee at 0x3b8da0
};

extern IdleRegistry* g_idleRegistry21a05f0;  // data at 0x21a05f0

class IdleOwner673760
{
public:
    bool HasIdle(TESIdleForm* a_idle);

    std::uint8_t unk00[0x40];  // 00
    void*        action;       // 40
};
