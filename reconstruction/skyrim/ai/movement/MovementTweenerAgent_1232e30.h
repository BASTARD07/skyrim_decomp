// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementTweenerAgent, IMovementTweenerAgent, IPipelineStageInterface: EXE_RTTI; partial views, only the destructors are declared
#pragma once

#include "MovementAgent.h"

class IPipelineStageInterface
{
public:
    virtual ~IPipelineStageInterface();  // callee at 0x1215fc0
};

class IMovementTweenerAgent : public IPipelineStageInterface
{
};

class MovementTweenerAgent : public MovementAgent, public IMovementTweenerAgent
{
public:
    MovementTweenerAgent();
    ~MovementTweenerAgent() override;
};
static_assert(sizeof(MovementTweenerAgent) == 0x20, "the size the deleting destructor frees");
