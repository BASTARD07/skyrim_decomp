// Source exposure: mixed (community declarations; the pinned image listing; the sources the included header names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// animEvent, targetAnimEvent, result, sequence: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here in ActionData6dff90
// Prepare1f3b80, ActionData6dff90, kRepeat: GUESS(low); as the merged unit unmapped/support/FreeFunction_6dff90.h names them
// ActionDatabase1f3b80, count, unk04, events, Slot01, Slot02, Slot03, Slot04, GetDatabase, GetEntry, Process, unk00, unk28, unk3C, a_action, AddEntry1f3b80, g_skippedPrefix17fc0f8: GUESS(low)
// ScatterTable_1f4020, FixedString_1f4020, NoOpPreviousValueFunctor_1f4020, SetAtImpl: from unmapped/support/ScatterTable_1f4020.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/ScatterTable_1f4020.h"

extern const char g_skippedPrefix17fc0f8[];  // data at 0x17fc0f8

// What keeps one entry for each event name, and counts the additions.
struct ActionDatabase1f3b80
{
    std::uint32_t      count;   // 00
    std::uint32_t      unk04[3];  // 04
    ScatterTable_1f4020 events;  // 10
};

// A partial view of an action and what it came to; the merged view lacks the two functions called here.
class ActionData6dff90
{
public:
    static constexpr std::int32_t kRepeat = 2;  // the result that asks for a second run

    virtual ~ActionData6dff90();                    // 00
    virtual void                  Slot01();         // 01
    virtual void                  Slot02();         // 02
    virtual ActionDatabase1f3b80* GetDatabase();    // 03
    virtual void*                 GetEntry();       // 04

    std::uint64_t      unk08[4];          // 08
    FixedString_1f4020 animEvent;         // 28
    FixedString_1f4020 targetAnimEvent;   // 30
    std::int32_t       result;            // 38
    std::uint32_t      unk3C;             // 3C
    void*              sequence;          // 40
};
static_assert(offsetof(ActionData6dff90, result) == 0x38, "ActionData6dff90::result offset");
static_assert(offsetof(ActionData6dff90, sequence) == 0x40, "ActionData6dff90::sequence offset");

bool Prepare1f3b80(ActionData6dff90* a_action);  // compared: 0x1f3b80
