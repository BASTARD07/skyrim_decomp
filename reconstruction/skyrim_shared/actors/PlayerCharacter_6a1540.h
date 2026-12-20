// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter::Function6a1540, ActorProcess6a1540, Controller6a1540, Local6a1540, Function2f0c30, Function722110, Function15a8050, Function1066290, field50, currentProcess, pad00, pad54, x, y, z, w, self, a_angle, controller, a_local: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

class Controller6a1540;

struct Local6a1540
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

class ActorProcess6a1540
{
public:
    Controller6a1540* Function722110();
};

class PlayerCharacter
{
public:
    void Function6a1540();

    std::uint8_t pad00[0x50];
    float field50;  // 0x50
    std::uint8_t pad54[0xF8 - 0x54];
    ActorProcess6a1540* currentProcess;  // 0xF8
};
static_assert(offsetof(PlayerCharacter, field50) == 0x50, "field50 offset");
static_assert(offsetof(PlayerCharacter, currentProcess) == 0xF8, "currentProcess offset");

void Function2f0c30(PlayerCharacter* self);
__m128 Function15a8050(float a_angle);
void Function1066290(Controller6a1540* controller, Local6a1540* a_local);
