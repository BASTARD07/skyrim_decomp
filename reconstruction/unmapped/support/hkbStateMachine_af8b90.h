// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the body is a null-checked dereference of a helper result, written from the pinned listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header generated/crashlogger_pdb/types/hkbGenerator.h for hkbGenerator.
// hkbStateMachine, hkbStateMachine::getNestedStateMachineTemplate, hkbStateMachine::~hkbStateMachine, hkbStateMachine::GetClassType, hkbStateMachine::CalcContentStatistics, hkbStateMachine::Unk_03, hkbStateMachine::Activate, hkbStateMachine::Update, hkbStateMachine::Unk_06, hkbStateMachine::Deactivate, hkbStateMachine::Unk_08, hkbStateMachine::Unk_09, hkbStateMachine::Unk_0A, hkbStateMachine::Unk_0C, hkbStateMachine::Unk_0D, hkbStateMachine::Unk_0E, hkbStateMachine::Unk_0F, hkbStateMachine::Unk_10, hkbStateMachine::Unk_11, hkbStateMachine::Unk_12, hkbStateMachine::Unk_14, hkbStateMachine::Generate, hkbStateMachine::Unk_18, hkbStateMachine::UpdateSync, hkbStateMachine::Unk_1B: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbStateMachine::getNestedStateMachineTemplate: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown48: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "generated/crashlogger_pdb/types/hkbGenerator.h"

// Virtual slot declarations are omitted: their parameter types (hkClass, hkStatisticsCollector, hkbContext)
// are not in the included generated header, and this unit compares only getNestedStateMachineTemplate.
class hkbStateMachine : public hkbGenerator
{
public:
    // external: 0xaf7bc0, returns the address of the nested template slot or null
    void** findNestedTemplateSlot();  // external
    void* getNestedStateMachineTemplate();  // compared: 0xaf8b90

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown48[0xC0];  // 48
};
static_assert(sizeof(hkbStateMachine) == 0x108, "hkbStateMachine size");
