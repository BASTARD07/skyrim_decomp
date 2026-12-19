// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor_6e1bd0, ActorProcess_6e1bd0, ActorState_6e1bd0: GUESS(low) STANDIN
// currentProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// Function6e1bd0, GetProcessLevel, GetStatePtr, GetStateValue, GetThing, DoWork, SetValue, actorState, unk00, unkC8, vslot00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor_6e1bd0;

class ActorProcess_6e1bd0
{
public:
    std::uint32_t* GetStatePtr(std::uint32_t* a_out);
    std::uint32_t  GetStateValue();
    void           DoWork(Actor_6e1bd0* a_actor, std::uint32_t a_arg2, void* a_arg3, std::uint32_t a_arg4);
};

class ActorState_6e1bd0
{
public:
    virtual void vslot00();
    virtual void vslot01();
    virtual void vslot02();
    virtual void vslot03();
    virtual void vslot04();
    virtual void vslot05();
    virtual void vslot06();
    virtual void vslot07();
    virtual void vslot08();
    virtual void vslot09();
    virtual void vslot0A();
    virtual void vslot0B();
    virtual void vslot0C();
    virtual void vslot0D();
    virtual void vslot0E();
    virtual void vslot0F();
    virtual void vslot10();
    virtual void vslot11();
    virtual void vslot12();
    virtual void vslot13();
    virtual void SetValue(std::uint32_t a_val);  // 14 (0xA0)
};

class Actor_6e1bd0
{
public:
    static void Function6e1bd0(Actor_6e1bd0* a_actor, std::uint32_t a_arg1);

    std::int32_t GetProcessLevel();
    void*        GetThing(std::uint64_t* a_out);

    std::uint8_t         unk00[0xC0];     // 00
    ActorState_6e1bd0    actorState;      // C0
    std::uint8_t         unkC8[0x30];     // C8
    ActorProcess_6e1bd0* currentProcess;  // F8
};
static_assert(offsetof(Actor_6e1bd0, actorState) == 0xC0, "actorState offset");
static_assert(offsetof(Actor_6e1bd0, currentProcess) == 0xF8, "currentProcess offset");
