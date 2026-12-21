// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureSitSleepExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureSitSleepExecState::sub_140424CD0, Target_486ab0, Handler_486ab0, Manager_486ab0, GetManager_486ab0, GetKey, Find, Release, field08, target, flag20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Target_486ab0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void* GetKey();  // 28
};

class Handler_486ab0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Release(Target_486ab0* a_target);  // 10
};

struct Manager_486ab0
{
    Handler_486ab0* Find(void* a_key);  // external: 0x45d070
};

Manager_486ab0* GetManager_486ab0();  // external: 0x45adc0

class BGSProcedureSitSleepExecState
{
public:
    void sub_140424CD0();  // compared: 0x486ab0

    std::uint8_t unk00[0x08];  // 00
    void* field08;             // 08
    Target_486ab0* target;     // 10
    std::uint8_t unk18[0x08];  // 18
    std::uint8_t flag20;       // 20
};
static_assert(offsetof(BGSProcedureSitSleepExecState, field08) == 0x08, "field08 offset");
static_assert(offsetof(BGSProcedureSitSleepExecState, target) == 0x10, "target offset");
static_assert(offsetof(BGSProcedureSitSleepExecState, flag20) == 0x20, "flag20 offset");
