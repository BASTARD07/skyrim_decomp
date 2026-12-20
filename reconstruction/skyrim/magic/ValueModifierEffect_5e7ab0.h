// Source exposure: mixed (community declarations, CrashLogger PDB layout, pinned-image observations).
// Code origin: original; observed accesses and labelled declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ValueModifierEffect, MagicTarget, Actor, ActorValueOwner, actorValue, target, flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueOwner::GetActorValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::OwnerActor5e7ab0: GUESS(low); placeholder name, the callee is bound by position
// Function5e7ab0, effectData, unknown58, unknown80, actorData, ownerSlot0: GUESS(low) STANDIN
#pragma once
#include <cstdint>
#include <cstddef>
class ActorValueOwner {
public:
    virtual void ownerSlot0();
    virtual float GetActorValue(std::uint32_t actorValue);
};
struct Actor {
    std::uint8_t actorData[0xB8];
    ActorValueOwner valueOwner;
};
class MagicTarget {
public:
    Actor* OwnerActor5e7ab0();
};
class ValueModifierEffect {
public:
    float Function5e7ab0(float delta, Actor* actor);
    std::uint8_t effectData[0x50];
    MagicTarget* target;
    std::uint8_t unknown58[0x24];
    std::uint32_t flags;
    std::uint8_t unknown80[0x10];
    std::uint32_t actorValue;
};
static_assert(offsetof(Actor, valueOwner) == 0xB8, "actor value owner offset");
static_assert(offsetof(ValueModifierEffect, target) == 0x50, "effect target offset");
static_assert(offsetof(ValueModifierEffect, flags) == 0x7C, "effect flags offset");
static_assert(offsetof(ValueModifierEffect, actorValue) == 0x90, "actor value offset");
