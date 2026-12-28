// Source exposure: mixed (community declarations, sibling game-code and 2013 map names through bscore/BSTArray_ce0a20.h; the pinned image listing and its exception data).
// Code origin: original reconstruction from the pinned image listing; uses BSTArray from bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function85b510, Slot_85b510, Request_85b510, Owner_85b510: GUESS(low) STANDIN
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator: declared and labelled in bscore/BSTArray_ce0a20.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"

struct Slot_85b510
{
    float         unk00;     // 00
    float         unk04;     // 04
    float         unk08;     // 08
    float         unk0C;     // 0C
    std::uint64_t occupant;  // 10
};
static_assert(offsetof(Slot_85b510, occupant) == 0x10, "Slot_85b510::occupant offset");
static_assert(sizeof(Slot_85b510) == 0x18, "Slot_85b510 size");

struct Request_85b510
{
    std::uint8_t unk00[0x18];  // 00
    float        angle18;      // 18
    float        width1C;      // 1C
};
static_assert(offsetof(Request_85b510, angle18) == 0x18, "Request_85b510::angle18 offset");
static_assert(offsetof(Request_85b510, width1C) == 0x1C, "Request_85b510::width1C offset");

struct Owner_85b510
{
    void ClaimSlot_85b980(Request_85b510* a_req, std::uint32_t a_index);  // callee at 0x85b980

    std::uint64_t                                unk00;  // 00
    BSTArray<Slot_85b510, BSTArrayHeapAllocator> slots;  // 08
};
static_assert(offsetof(Owner_85b510, slots) == 0x08, "Owner_85b510::slots offset");

bool Function85b510(Owner_85b510* a_self, Request_85b510* a_req);  // compared: 0x85b510
