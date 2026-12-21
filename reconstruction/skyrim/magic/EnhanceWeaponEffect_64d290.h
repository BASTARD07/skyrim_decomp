// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EnhanceWeaponEffect::Revert: GUESS(low); sibling body names this override Revert
// MagicTarget, MagicTarget::GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ActiveEffect::Revert, ActorProcess::Function728540: OBSERVED; callee identities from the listing annotations
// target, currentProcess, inventoryEventSink, unk00, unk58, unkA8: OBSERVED; offsets taken from the listing
// Actor::GetCurrentProcess: GUESS(low); inline accessor over the observed field
// BSTEventSink: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSLoadFormBuffer;
class ActorInventoryEvent;
class Actor;
class ActorProcess;

template <class Event>
class BSTEventSink
{
public:
    void* vtable;
};

class ActorProcess
{
public:
    void Function728540(BSTEventSink<ActorInventoryEvent>* a_sink);  // bound: 0x728540
};

class Actor
{
public:
    std::uint8_t    unk00[0xF8];        // 00
    ActorProcess*   currentProcess;     // F8

    ActorProcess* GetCurrentProcess() { return currentProcess; }
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");

class MagicTarget
{
public:
    Actor* GetOwnerActor();  // bound: 0x5d26e0
};

class ActiveEffect
{
public:
    void Revert(BGSLoadFormBuffer* a_buf);  // bound: 0x5bc0b0
};

class EnhanceWeaponEffect
{
public:
    void Revert(BGSLoadFormBuffer* a_buf);

    std::uint8_t                 unk00[0x50];            // 00
    MagicTarget*                 target;                 // 50
    std::uint8_t                 unk58[0x48];            // 58
    BSTEventSink<ActorInventoryEvent> inventoryEventSink;  // A0
    std::uint8_t                 unkA8[0x8];             // A8
};
static_assert(offsetof(EnhanceWeaponEffect, target) == 0x50, "target offset");
static_assert(offsetof(EnhanceWeaponEffect, inventoryEventSink) == 0xA0, "inventoryEventSink offset");
static_assert(sizeof(EnhanceWeaponEffect) == 0xB0, "EnhanceWeaponEffect size");
