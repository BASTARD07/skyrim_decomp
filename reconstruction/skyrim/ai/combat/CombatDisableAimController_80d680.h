// Source exposure: mixed (compared functions from the pinned image; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatDisableAimController: EXE_RTTI
// CombatDisableAimController::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// Base0_854f30, Base1, Released_5628c0, member28, unknown08, unknown30: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class CombatDisableAimController;

class Base0_854f30
{
public:
    virtual ~Base0_854f30();  // 0x854f30
};

class Base1 : public Base0_854f30
{
public:
    ~Base1() override {}
};

class Released_5628c0
{
public:
    void Release(CombatDisableAimController* a_owner);  // 0x5628c0
};

class CombatDisableAimController : public Base1
{
public:
    CombatDisableAimController();
    ~CombatDisableAimController() override;

    std::uint8_t unknown08[0x20];      // 08
    Released_5628c0* member28;        // 28
    std::uint8_t unknown30[0x18];      // 30
};
static_assert(sizeof(CombatDisableAimController) == 0x48, "the deleting destructor frees 0x48 bytes");
