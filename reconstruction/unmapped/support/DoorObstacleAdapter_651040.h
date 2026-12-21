// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DoorObstacleAdapter: CRASHLOGGER_PDB(59818@2026.10.24)
// DoorObstacleAdapter::vfunc_1, BaseObj_651040, DoorRef_651040, DoorEvent_651040, TaskQueue_651040, MgrB_651040, g_enabled_651040, g_taskQueue_651040, g_mgrB_651040, CheckDoorState_651040: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BaseObj_651040
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};
static_assert(offsetof(BaseObj_651040, formType) == 0x1A, "BaseObj_651040::formType offset");

struct DoorRef_651040
{
    void* GetTeleportData();  // external: 0x301090

    std::uint8_t unk00[0x40];  // 00
    BaseObj_651040* baseObj;   // 40
};
static_assert(offsetof(DoorRef_651040, baseObj) == 0x40, "DoorRef_651040::baseObj offset");

struct DoorEvent_651040
{
    DoorRef_651040* ref;       // 00
    std::uint8_t unk08[0x08];  // 08
    bool flag10;               // 10
};
static_assert(offsetof(DoorEvent_651040, flag10) == 0x10, "DoorEvent_651040::flag10 offset");

struct TaskQueue_651040
{
    void FuncA(DoorRef_651040* a_ref);  // external: 0x668ad0
    void FuncB(DoorRef_651040* a_ref);  // external: 0x668b10
};

struct MgrB_651040
{
    void FuncC(DoorRef_651040* a_ref);  // external: 0x4c9920
    void FuncD(DoorRef_651040* a_ref);  // external: 0x4c9af0
};

extern bool g_enabled_651040;
extern TaskQueue_651040* g_taskQueue_651040;
extern MgrB_651040* g_mgrB_651040;

bool CheckDoorState_651040();  // external: 0x6e49e0

class DoorObstacleAdapter
{
public:
    virtual void Slot00();
    virtual void* vfunc_1(const DoorEvent_651040* a_event);  // compared: 0x651040
};
