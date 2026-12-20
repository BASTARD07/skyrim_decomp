// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8343c0 CombatMagicCasterWard::Function8343c0
// CombatMagicCasterWard, CombatMagicCaster: CRASHLOGGER_PDB(59818@2026.10.24)
// CheckTargetValid, CheckForThreat: CRASHLOGGER_PDB(59818@2026.10.24)
// Function8339f0, Function833bb0, Function834b30, Function856750, inventoryItem, value38, target, value5: GUESS(low); callee shapes and offsets read from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class CombatController;

struct WardItem
{
    std::uint8_t unk00[0x38];
    float        value38;
};

struct CombatTarget
{
    std::uint8_t unk00[0x5];
    bool value5;

    bool Function856750();
};

class CombatController
{
public:
    std::uint8_t  unk00[0x8];
    CombatTarget* target;  // 08
};
static_assert(offsetof(CombatController, target) == 0x8, "CombatController target offset");

class CombatMagicCaster
{
public:
    virtual ~CombatMagicCaster();
    virtual void SaveGame(void* a_buf);
    virtual void LoadGame(void* a_buf);
    virtual std::uint32_t GetCategory();
    virtual bool CheckStartCast(CombatController* a_combatController);
    virtual bool CheckStopCast(CombatController* a_combatController);
    virtual float CalcCastMagicChance(CombatController* a_combatController) const;
    virtual float CalcMagicHoldTime(CombatController* a_combatController) const;
    virtual void* GetMagicTarget(CombatController* a_combatController) const;
    virtual void NotifyStartCast(CombatController* a_combatController);
    virtual void NotifyStopCast(CombatController* a_combatController);
    virtual void SetupAimController(void* a_aimController);

    bool Function8339f0(CombatController* a_combatController);
    bool Function833bb0(CombatController* a_combatController);
    bool CheckTargetValid(CombatController* a_combatController);

    std::uint8_t unk08[0x8];
    WardItem* inventoryItem;  // 10
    void*     magicItem;      // 18
};
static_assert(offsetof(CombatMagicCaster, inventoryItem) == 0x10, "inventoryItem offset");
static_assert(sizeof(CombatMagicCaster) == 0x20, "CombatMagicCaster size");

class CombatMagicCasterWard : public CombatMagicCaster
{
public:
    bool CheckForThreat(CombatController* a_combatController, bool a_flag);
    bool Function834b30(CombatController* a_combatController);

    bool Function8343c0(CombatController* a_combatController);

    std::uint8_t unknown20[0x8];  // 20
};
static_assert(sizeof(CombatMagicCasterWard) == 0x28, "CombatMagicCasterWard size");
