// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorThread, CombatBehaviorThread::Unsuspend: CRASHLOGGER_PDB(59818@2026.10.24)
// TestBit_873220, ScheduleThread_86e1c0, owner158, parent160, flags150, capacity168, inlineBuf170, heapBuf170, count190: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatBehaviorThread;

void ScheduleThread_86e1c0(void* a_owner, CombatBehaviorThread* a_thread);

inline bool TestBit_873220(uint32_t a_flags, uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

class CombatBehaviorThread
{
public:
    void Unsuspend();  // compared: 0x873220

    uint8_t unk00[0x150];
    uint32_t flags150;
    uint32_t unk154;
    void* owner158;
    CombatBehaviorThread* parent160;
    int32_t capacity168;
    uint32_t unk16C;
    union
    {
        CombatBehaviorThread** heapBuf170;
        CombatBehaviorThread* inlineBuf170[4];
    };
    uint32_t count190;
};

static_assert(offsetof(CombatBehaviorThread, flags150) == 0x150, "flags150 offset");
static_assert(offsetof(CombatBehaviorThread, owner158) == 0x158, "owner158 offset");
static_assert(offsetof(CombatBehaviorThread, parent160) == 0x160, "parent160 offset");
static_assert(offsetof(CombatBehaviorThread, capacity168) == 0x168, "capacity168 offset");
static_assert(offsetof(CombatBehaviorThread, heapBuf170) == 0x170, "heapBuf170 offset");
static_assert(offsetof(CombatBehaviorThread, count190) == 0x190, "count190 offset");
