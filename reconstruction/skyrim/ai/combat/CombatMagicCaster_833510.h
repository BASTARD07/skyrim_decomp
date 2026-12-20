// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatController, TargetResult, CombatMagicCaster::Function833510: GUESS(low); field offsets, result shape and signature read from the listing
// MagicItem, MagicItem::VTable, MagicItem::vtable, MagicItem::VTable::precedingSlots, MagicItem::VTable::GetDelivery: GUESS(low) STANDIN; partial virtual dispatch layout up to the delivery slot
// Actor: GUESS(low) STANDIN; pointer member only, no layout used
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/combat/CombatObject.h"

struct Actor;
class CombatInventoryItem;

struct CombatController
{
    std::uint8_t unknown00[0x28];
    std::uint32_t attackerHandle;
    std::uint32_t targetHandle;
    std::uint8_t unknown30[0x98];
    std::uint32_t handleCount;
    std::uint8_t unknownCC[4];
    Actor* cachedAttacker;
    Actor* cachedTarget;
};
static_assert(offsetof(CombatController, attackerHandle) == 0x28, "attacker handle offset");
static_assert(offsetof(CombatController, targetHandle) == 0x2C, "target handle offset");
static_assert(offsetof(CombatController, handleCount) == 0xC8, "handle count offset");
static_assert(offsetof(CombatController, cachedAttacker) == 0xD0, "cached attacker offset");
static_assert(offsetof(CombatController, cachedTarget) == 0xD8, "cached target offset");
static_assert(sizeof(CombatController) == 0xE0, "CombatController size");

struct TargetResult
{
    std::uint32_t handle;
    Actor* actor;
};
static_assert(sizeof(TargetResult) == 0x10, "TargetResult size");

struct MagicItem
{
    struct VTable
    {
        void (*precedingSlots[0x57])();
        std::int32_t (*GetDelivery)(MagicItem*);
    };
    VTable* vtable;
};
static_assert(offsetof(MagicItem::VTable, GetDelivery) == 0x2B8, "delivery slot offset");

class CombatMagicCaster : public CombatObject
{
public:
    TargetResult Function833510(const CombatController* a_controller) const;

    CombatInventoryItem* inventoryItem;
    MagicItem* magicItem;
};
static_assert(offsetof(CombatMagicCaster, inventoryItem) == 0x10, "inventory item offset");
static_assert(offsetof(CombatMagicCaster, magicItem) == 0x18, "magic item offset");
static_assert(sizeof(CombatMagicCaster) == 0x20, "CombatMagicCaster size");
