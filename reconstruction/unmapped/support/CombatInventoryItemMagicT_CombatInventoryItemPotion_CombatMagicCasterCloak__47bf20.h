// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterCloak_: CRASHLOGGER_PDB(59818@2026.10.24)
// RefObj47bf20, Actor47bf20, ActorVtable47bf20, Func2, vtable, refCount, Check673b40, GetTarget, StopSpell, unk00, unk00V, unk50, refPtr, activeFlag, actorRef, actor, old, mode: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObj47bf20 {
    virtual ~RefObj47bf20();
    long refCount;
};

static_assert(offsetof(RefObj47bf20, refCount) == 0x08, "refCount offset");

struct Actor47bf20;

struct ActorVtable47bf20 {
    std::uint8_t unk00V[0x380];
    void* (*GetTarget)(Actor47bf20*);
};

struct Actor47bf20 {
    ActorVtable47bf20* vtable;

    bool Check673b40();  // rva: 0x673b40
    void StopSpell(std::uint32_t mode);  // rva: 0x6a4530
};

class CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterCloak_ {
public:
    std::uint8_t unk00[0x48];
    RefObj47bf20* refPtr;
    std::uint8_t unk50[0x02];
    std::uint8_t activeFlag;

    void Func2(Actor47bf20* const* actorRef);  // compared: 0x47bf20
};

static_assert(offsetof(CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterCloak_, refPtr) == 0x48, "refPtr offset");
static_assert(offsetof(CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterCloak_, activeFlag) == 0x52, "activeFlag offset");
