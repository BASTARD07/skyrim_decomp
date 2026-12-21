// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// bhkAction: CRASHLOGGER_PDB(59818@2026.10.24)
// ScopedCtx_147420, g_tlsMemCtx: from leaves/ScopedCtx_147420.h, labelled there
// bhkAction::Func42_140DEB640, ActionHandle_10932b0, PhysicsWorld_10932b0, PhysicsWorld_10932b0::RemoveAction_104a860, WorldHolder_10932b0, WorldHolder_10932b0::GetWorld, WorldHolder_10932b0::unk00, WorldHolder_10932b0::world, bhkAction::Slot00, bhkAction::Slot01, bhkAction::Slot02, bhkAction::Slot03, bhkAction::Slot04, bhkAction::Slot05, bhkAction::Slot06, bhkAction::Slot07, bhkAction::Slot08, bhkAction::Slot09, bhkAction::Slot0A, bhkAction::Slot0B, bhkAction::Slot0C, bhkAction::Slot0D, bhkAction::Slot0E, bhkAction::Slot0F, bhkAction::Slot10, bhkAction::Slot11, bhkAction::Slot12, bhkAction::Slot13, bhkAction::Slot14, bhkAction::Slot15, bhkAction::Slot16, bhkAction::Slot17, bhkAction::Slot18, bhkAction::Slot19, bhkAction::Slot1A, bhkAction::Slot1B, bhkAction::Slot1C, bhkAction::Slot1D, bhkAction::Slot1E, bhkAction::Slot1F, bhkAction::Slot20, bhkAction::Slot21, bhkAction::Slot22, bhkAction::Slot23, bhkAction::Slot24, bhkAction::Slot25, bhkAction::Slot26, bhkAction::GetWorldHolder_Slot27, bhkAction::unk08, bhkAction::action, a_action: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/ScopedCtx_147420.h"

class ActionHandle_10932b0;

class PhysicsWorld_10932b0
{
public:
    bool RemoveAction_104a860(ActionHandle_10932b0* a_action);  // 0x104a860
};

struct WorldHolder_10932b0
{
    PhysicsWorld_10932b0* GetWorld() const { return world; }

    std::uint8_t          unk00[0x430];  // 000
    PhysicsWorld_10932b0* world;         // 430
};
static_assert(offsetof(WorldHolder_10932b0, world) == 0x430, "WorldHolder_10932b0::world offset");

class bhkAction
{
public:
    virtual void                 Slot00();                 // 000
    virtual void                 Slot01();                 // 008
    virtual void                 Slot02();                 // 010
    virtual void                 Slot03();                 // 018
    virtual void                 Slot04();                 // 020
    virtual void                 Slot05();                 // 028
    virtual void                 Slot06();                 // 030
    virtual void                 Slot07();                 // 038
    virtual void                 Slot08();                 // 040
    virtual void                 Slot09();                 // 048
    virtual void                 Slot0A();                 // 050
    virtual void                 Slot0B();                 // 058
    virtual void                 Slot0C();                 // 060
    virtual void                 Slot0D();                 // 068
    virtual void                 Slot0E();                 // 070
    virtual void                 Slot0F();                 // 078
    virtual void                 Slot10();                 // 080
    virtual void                 Slot11();                 // 088
    virtual void                 Slot12();                 // 090
    virtual void                 Slot13();                 // 098
    virtual void                 Slot14();                 // 0A0
    virtual void                 Slot15();                 // 0A8
    virtual void                 Slot16();                 // 0B0
    virtual void                 Slot17();                 // 0B8
    virtual void                 Slot18();                 // 0C0
    virtual void                 Slot19();                 // 0C8
    virtual void                 Slot1A();                 // 0D0
    virtual void                 Slot1B();                 // 0D8
    virtual void                 Slot1C();                 // 0E0
    virtual void                 Slot1D();                 // 0E8
    virtual void                 Slot1E();                 // 0F0
    virtual void                 Slot1F();                 // 0F8
    virtual void                 Slot20();                 // 100
    virtual void                 Slot21();                 // 108
    virtual void                 Slot22();                 // 110
    virtual void                 Slot23();                 // 118
    virtual void                 Slot24();                 // 120
    virtual void                 Slot25();                 // 128
    virtual void                 Slot26();                 // 130
    virtual WorldHolder_10932b0* GetWorldHolder_Slot27();  // 138

    bool Func42_140DEB640();  // 0x10932b0

    std::uint64_t         unk08;   // 08
    ActionHandle_10932b0* action;  // 10
};
static_assert(offsetof(bhkAction, action) == 0x10, "bhkAction::action offset");
