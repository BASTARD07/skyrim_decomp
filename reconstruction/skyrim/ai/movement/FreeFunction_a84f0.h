// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; sibling symbol data and a sibling game-code body through AutoRegisterMovementAgentCreator_a83b0.h, included here; skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged twin 0xa83b0 (skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0.cpp) and written from the pinned image listing.
// Adapted bodies: the form of the compared initialiser, from the merged unit 0xa83b0 (skyrim/ai/movement/AutoRegisterMovementAgentCreator_a83b0.cpp)
// MovementHandlerAgentPlayerControls: EXE_RTTI
// GetMovementHandlerAgentPlayerControlsName_7a3f10: GUESS(low)
// kPlayerControlsAgentType: GUESS(low); the name is chosen here, the value is the type number the image registers this agent under
// BSFixedString: from bscore/BSFixedString.h, labelled there
#pragma once

#include "AutoRegisterMovementAgentCreator_a83b0.h"

// Only named here, as the argument of the creator template, which does not need its definition.
class MovementHandlerAgentPlayerControls;

// The type number of the agent in the manager; the merged unit at 0xa83b0 passes 0x80 for the agent of direct control.
constexpr auto kPlayerControlsAgentType = 0x81;

// Returns the type name that the agent is registered under. The merged unit of this function declares its own pooled
// string, which cannot be included beside bscore/BSFixedString.h.
const BSFixedString& GetMovementHandlerAgentPlayerControlsName_7a3f10();  // 0x7a3f10, declared only
