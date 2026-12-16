// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementPlannerAgentDirectControl, MovementPlannerAgent: EXE_RTTI; MovementPlannerAgentDirectControl derives from MovementPlannerAgent
// unk20, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "MovementPlannerAgent_1226cb0.h"

class MovementPlannerAgentDirectControl : public MovementPlannerAgent
{
public:
    MovementPlannerAgentDirectControl();
    ~MovementPlannerAgentDirectControl() override;

    void* unk20;  // 20
    std::uint8_t unk28[0x28];  // 28
};
static_assert(sizeof(MovementPlannerAgentDirectControl) == 0x50, "the size the deleting destructor frees");
