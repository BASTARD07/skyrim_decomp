// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x75e410 PlayerCharacter::CreateMovementController_1406B6690
// Adapted bodies: none
// PlayerCharacter::CreateMovementController_1406B6690, Actor::CreateMovementController: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter, Actor: EXE_RTTI
// MovementControllerNPC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); stand-in view, slots as read from the listing
// Actor::Function6a51b0, Gate75e410, Gate75e410::unk01, SubCtrl75e410, SubCtrl75e410::unk01, MovementKey75e410, kMovementKey75e410, MovementControllerNPC::unk03, MovementControllerNPC::unk0D, MovementControllerNPC::unk128, SlotNN: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class Gate75e410
{
public:
    virtual ~Gate75e410();
    virtual void unk01(float a_value);
};

struct MovementKey75e410
{
    std::uint32_t unk00;
};

extern const MovementKey75e410 kMovementKey75e410;

class SubCtrl75e410
{
public:
    virtual ~SubCtrl75e410();
    virtual void unk01();
};

class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();
    virtual void Slot01();
    virtual void Slot02();
    virtual Gate75e410* unk03(const MovementKey75e410& a_key);
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void unk0D();

    std::uint8_t unk18[0x120];
    SubCtrl75e410 unk128;
};
static_assert(offsetof(MovementControllerNPC, unk128) == 0x128, "sub controller offset");

class Actor
{
public:
    void CreateMovementController();
    MovementControllerNPC* const& Function6a51b0() const;
};

class PlayerCharacter : public Actor
{
public:
    void CreateMovementController_1406B6690();
};
