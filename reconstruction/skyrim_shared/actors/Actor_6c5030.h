// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueOwner::SetBaseActorValue: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueOwner, ActorValueStorage, GetActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, ActorValueStorage::GetBaseValue, ActorValueStorage::SetBaseValue, Actor::NotifyActorValueListeners, Actor::SendActorValueUpdate, avStorage: GUESS(low); callees at 0x6e2de0, 0x6e2e80, 0x6c6250 and 0x6c54c0, storage at 0x208
#pragma once

#include <cstddef>
#include <cstdint>

class ActorValueStorage
{
public:
    bool GetBaseValue(std::uint32_t a_av, float& a_out);
    void SetBaseValue(std::uint32_t a_av, float a_value);
};

class Actor
{
public:
    void NotifyActorValueListeners(std::uint32_t a_av);
    void SendActorValueUpdate(std::uint32_t a_av, float a_oldValue, float a_delta, void* a_source);

    std::uint8_t      unk00[0x208];  // 00
    ActorValueStorage avStorage;     // 208
};
static_assert(offsetof(Actor, avStorage) == 0x208, "Actor::avStorage offset");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual float GetActorValue(std::uint32_t a_av);  // 01
    virtual float Slot02(std::uint32_t a_av);         // 02
    virtual float Slot03(std::uint32_t a_av);         // 03
    virtual void  SetBaseActorValue(std::uint32_t a_av, float a_value);  // 04
};
static_assert(sizeof(ActorValueOwner) == 0x8, "ActorValueOwner holds only its vtable pointer");
