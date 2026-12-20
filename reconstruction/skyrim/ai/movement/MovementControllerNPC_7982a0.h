// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementControllerNPC, MovementControllerAI, IMovementControllerRegisterInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function7982a0, FunctionSlot01, unknown008, unknown120: GUESS(low); slot and layout read from the pinned listing
#pragma once

#include <cstdint>

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();
    virtual void FunctionSlot01();
};

class MovementControllerAI : public IMovementControllerRegisterInterface
{
public:
    std::uint8_t unknown008[0x118];
};
static_assert(sizeof(MovementControllerAI) == 0x120, "MovementControllerAI size");

class MovementControllerNPC : public MovementControllerAI
{
public:
    void Function7982a0(void* argument);  // compared: 0x7982a0

    std::uint8_t unknown120[0xB0];  // 120
};
static_assert(sizeof(MovementControllerNPC) == 0x1D0, "MovementControllerNPC size");
