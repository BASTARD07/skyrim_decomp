// Source exposure: mixed (the pinned image listing; through included header: community declarations, CrashLogger PDB names, and sibling sources).
// Code origin: original reconstruction from the pinned image listing; handle lookup reused from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FormBase_7be8d0, RefObj_7be8d0, Package_7be8d0, Actor_7be8d0, Calendar_7be8d0, ScheduleData_7be8d0: GUESS(low) STANDIN
// g_gameTime_7be8d0, g_modeTable_7be8d0, g_calendar_7be8d0, g_hourScale_7be8d0, Function7be8d0: GUESS(low) STANDIN
// BSHandleRefObject, BSPointerHandle, HandleManager17ebe0, BSPointerHandleSmartPointer: from the included header, labelled there
#pragma once

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

#include <cstddef>
#include <cstdint>
#include <cstdlib>

struct FormBase_7be8d0
{
    virtual ~FormBase_7be8d0();  // 00
    std::uint8_t unk08[0x18];    // 08
};
static_assert(sizeof(FormBase_7be8d0) == 0x20, "layout");

struct RefObj_7be8d0 : public FormBase_7be8d0, public BSHandleRefObject
{
    bool CheckFlag(std::uint32_t a_arg1, bool a_arg2);  // callee at 0x2ff030
};
static_assert(offsetof(RefObj_7be8d0, refCount) == 0x28, "layout");

struct Package_7be8d0
{
    bool IsFlagClear(std::uint8_t a_shift) const { return ((~static_cast<std::uint8_t>(flags2A >> a_shift)) & 1u) != 0; }

    std::uint8_t unk00[0x2A];  // 00
    std::uint8_t flags2A;      // 2A
};
static_assert(sizeof(Package_7be8d0) == 0x2B, "layout");

struct Actor_7be8d0
{
    Package_7be8d0* GetCurrentPackage() const;  // callee at 0x6a15c0
    std::uint32_t   GetSitSleepState() const;   // callee at 0x68cbc0
};

struct Calendar_7be8d0
{
    float GetHour() const;  // callee at 0x645fe0
};

struct ScheduleData_7be8d0
{
    bool CheckDeadline(bool* a_sameDay) const;  // callee at 0x7bec60
    bool CheckWindow() const;                   // callee at 0x7bebc0

    std::uint64_t                  unk00;           // 00
    std::int32_t                   unk08;           // 08
    std::int32_t                   state;           // 0C
    float                          duration;        // 10
    BSPointerHandle<RefObj_7be8d0> handle14;        // 14
    float                          startHour;       // 18
    float                          scale;           // 1C
    std::uint32_t                  expireTime;      // 20
    std::uint8_t                   unk24[0x1C];     // 24
    std::uint32_t                  lastCheckTime;   // 40
    bool                           flag44;          // 44
    bool                           flag45;          // 45
    bool                           flag46;          // 46
    bool                           flag47;          // 47
    std::uint32_t                  unk48;           // 48
    BSPointerHandle<RefObj_7be8d0> targetHandle4C;  // 4C
    std::uint8_t                   flag50;          // 50
    std::uint8_t                   unk51[0x17];     // 51
    std::int32_t                   mode68;          // 68
};
static_assert(offsetof(ScheduleData_7be8d0, state) == 0x0C, "layout");
static_assert(offsetof(ScheduleData_7be8d0, handle14) == 0x14, "layout");
static_assert(offsetof(ScheduleData_7be8d0, lastCheckTime) == 0x40, "layout");
static_assert(offsetof(ScheduleData_7be8d0, targetHandle4C) == 0x4C, "layout");
static_assert(offsetof(ScheduleData_7be8d0, mode68) == 0x68, "layout");

extern std::uint32_t    g_gameTime_7be8d0;    // data at 0x3275610
extern std::int32_t     g_modeTable_7be8d0[]; // data at 0x20b8a90
extern Calendar_7be8d0* g_calendar_7be8d0;    // data at 0x21a05d0
extern float            g_hourScale_7be8d0;   // data at 0x1b5bec8

bool Function7be8d0(ScheduleData_7be8d0* a_self, Actor_7be8d0* a_actor);  // compared: 0x7be8d0
