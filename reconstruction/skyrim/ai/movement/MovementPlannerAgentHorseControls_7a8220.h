// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementPlannerAgentHorseControls, MovementPlannerAgent: EXE_RTTI; MovementPlannerAgentHorseControls derives from MovementPlannerAgent
// unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "MovementPlannerAgent_1226cb0.h"

class MovementPlannerAgentHorseControls : public MovementPlannerAgent
{
public:
    MovementPlannerAgentHorseControls();
    ~MovementPlannerAgentHorseControls() override;

    void* unk20;  // 20
};
static_assert(sizeof(MovementPlannerAgentHorseControls) == 0x28, "the size the deleting destructor frees");
