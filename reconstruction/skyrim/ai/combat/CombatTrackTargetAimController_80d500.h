// Source exposure: mixed (compared functions from the pinned image; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatTrackTargetAimController, CombatTrackTargetAimController::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatAimController, Base_854f30, AimControllerHolder, unk28, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Base_854f30
{
public:
    virtual ~Base_854f30();  // 00
    virtual void Unk_00();
};

class CombatAimController : public Base_854f30
{
public:
    ~CombatAimController() override {}  // 00
    virtual void Unk_01();

    std::uint8_t unk08[0x20];  // 08
};

class AimControllerHolder
{
public:
    void Release(class CombatTrackTargetAimController* owner);
};

class CombatTrackTargetAimController : public CombatAimController
{
public:
    CombatTrackTargetAimController();
    ~CombatTrackTargetAimController() override  // 00
    {
        if (unk28)
            unk28->Release(this);
    }

    AimControllerHolder* unk28;  // 28
    std::uint8_t unk30[0x20];     // 30
};
static_assert(sizeof(CombatTrackTargetAimController) == 0x50, "CombatTrackTargetAimController size");
static_assert(offsetof(CombatTrackTargetAimController, unk28) == 0x28, "unk28 offset");
