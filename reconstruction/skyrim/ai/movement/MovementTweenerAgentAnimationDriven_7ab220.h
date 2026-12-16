// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementTweenerAgentAnimationDriven, MovementTweenerAgent: EXE_RTTI; MovementTweenerAgentAnimationDriven derives from MovementTweenerAgent
// unk20, unk28, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "MovementTweenerAgent_1232e30.h"

class MovementTweenerAgentAnimationDriven : public MovementTweenerAgent
{
public:
    MovementTweenerAgentAnimationDriven();
    ~MovementTweenerAgentAnimationDriven() override;

    std::uint8_t unk20[0x8];  // 20
    void* unk28;  // 28
    std::uint8_t unk30[0x8];  // 30
};
static_assert(sizeof(MovementTweenerAgentAnimationDriven) == 0x38, "the size the deleting destructor frees");
