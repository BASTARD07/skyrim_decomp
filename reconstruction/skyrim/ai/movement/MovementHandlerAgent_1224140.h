// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementHandlerAgent, IMovementHandlerAgent: EXE_RTTI; partial views, only the destructors are declared
#pragma once

#include "IPipelineStageInterface.h"
#include "MovementAgent.h"

class IMovementHandlerAgent : public IPipelineStageInterface
{
};

class MovementHandlerAgent : public MovementAgent, public IMovementHandlerAgent
{
public:
    ~MovementHandlerAgent() override;
};
static_assert(sizeof(MovementHandlerAgent) == 0x20, "the size the deleting destructor frees");
