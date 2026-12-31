// Source exposure: binary-analysis (image RTTI and pinned image listing).
// Code origin: interface bases from the image RTTI credited in the planner, path manager and handler units.
// SPDX-License-Identifier: CC0-1.0
// IMovementPlannerAgent, IMovementPathManagerAgent, IMovementHandlerAgent: EXE_RTTI STANDIN
// IPipelineStageInterface: EXE_RTTI; through skyrim/ai/movement/IPipelineStageInterface.h
#pragma once

#include "IPipelineStageInterface.h"

// The implicit destructor of each interface overrides slot 00 of the pipeline stage.
class IMovementPlannerAgent : public IPipelineStageInterface
{
};

class IMovementPathManagerAgent : public IPipelineStageInterface
{
};

class IMovementHandlerAgent : public IPipelineStageInterface
{
};
