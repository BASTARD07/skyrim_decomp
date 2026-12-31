// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementPathManagerAgent, IMovementPathManagerAgent: EXE_RTTI; partial views; the interface's implicit destructor overrides slot 00 of IPipelineStageInterface
#pragma once

#include "IMovementPlannerAgent.h"
#include "MovementAgent.h"

class MovementPathManagerAgent : public MovementAgent, public IMovementPathManagerAgent
{
public:
    ~MovementPathManagerAgent() override;
};
static_assert(sizeof(MovementPathManagerAgent) == 0x20, "the size the deleting destructor frees");
