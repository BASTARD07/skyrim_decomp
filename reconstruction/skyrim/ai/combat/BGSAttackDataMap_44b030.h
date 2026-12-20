// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAttackDataMap, BGSAttackDataMap::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// BaseObject, ScatterMember, Sub_44a110, Sub_44aca0, Callback_44b170, globalDecCount: GUESS(low); stand-in shapes inferred from the calls and offsets the listing makes
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BGSAttackDataMap;

void Sub_44a110(void* a_this);
void Sub_44aca0(void* a_this, void* a_callback, bool a_flag);
void Callback_44b170(void* a_arg);
extern volatile long globalDecCount;

void operator delete(void* a_ptr, std::size_t a_size) noexcept;

struct BaseObject
{
    virtual ~BaseObject()
    {
        // atomic decrement; the shared counter drops by one atomically
        _InterlockedDecrement(&globalDecCount);
    }

    std::uint8_t unknown08[0x10];
};

struct ScatterMember
{
    ~ScatterMember()
    {
        Sub_44aca0(this, reinterpret_cast<void*>(&Callback_44b170), true);
    }

    std::uint8_t unknown00[0x28];
};

class BGSAttackDataMap : public BaseObject
{
public:
    BGSAttackDataMap();
    ~BGSAttackDataMap();

    ScatterMember attackDataMap;     // 18
    void* defaultDataRace;           // 40
};
static_assert(sizeof(BGSAttackDataMap) == 0x48, "BGSAttackDataMap size");
static_assert(offsetof(BGSAttackDataMap, attackDataMap) == 0x18, "attackDataMap offset");
static_assert(offsetof(BGSAttackDataMap, defaultDataRace) == 0x40, "defaultDataRace offset");
