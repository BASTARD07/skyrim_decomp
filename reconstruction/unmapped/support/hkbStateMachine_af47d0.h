// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the body is a counting loop over an external lookup, written from the pinned listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header generated/crashlogger_pdb/types/hkbGenerator.h for hkbGenerator.
// hkbStateMachine, hkbStateMachine::getUnusedStateId, hkbStateMachine::~hkbStateMachine: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbStateMachine::getUnusedStateId: CRASHLOGGER_PDB(59818@2026.10.24)
// findStateIndex: GUESS(low); returns -1 when no state uses the given id
// unknown48: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "generated/crashlogger_pdb/types/hkbGenerator.h"

// Virtual slot declarations are omitted: their parameter types (hkClass, hkStatisticsCollector, hkbContext)
// are not in the included generated header, and this unit compares only getUnusedStateId.
class hkbStateMachine : public hkbGenerator
{
public:
    std::int32_t findStateIndex(std::int32_t a_id);  // external: 0xaf3a30
    std::int32_t getUnusedStateId();  // compared: 0xaf47d0

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown48[0xC0];  // 48
};
static_assert(sizeof(hkbStateMachine) == 0x108, "hkbStateMachine size");
