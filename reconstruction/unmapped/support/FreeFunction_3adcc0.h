// Source exposure: binary-analysis (the pinned image listing), and what bscore/MemoryManager.h names, labelled there.
// Code origin: adapted from the accepted unit of 0x3ade60 (unmapped/support/FreeFunction_3ade60.cpp).
// SPDX-License-Identifier: CC0-1.0
// Function3adcc0, a_trigger, a_target, a_value: GUESS(low)
// CondParams_3ade60, Event_3ade60, EventHolder_3ade60, GetEventHolder_1da8f0, Payload_3ade60, PayloadPtr_3ade60, TargetForm_3ade60, Trigger_3ade60, g_player_3ade60: from FreeFunction_3ade60.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
// evt, formId, holder, params, payload, result: GUESS(low)
// Allocate, Instance: from bscore/MemoryManager.h, labelled there
// cond00: from unmapped/support/FreeFunction_3ade60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "FreeFunction_3ade60.h"

// The payloads lie on the game heap.
inline void* Payload_3ade60::operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

bool Function3adcc0(Trigger_3ade60* a_trigger, TargetForm_3ade60* a_target, std::uint32_t a_value);  // compared: 0x3adcc0
