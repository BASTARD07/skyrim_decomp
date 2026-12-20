// Source exposure: mixed (compared functions from the pinned image; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// BGSProcedureLock: GUESS(low)
// BGSProcedureLock::Func9_140414CA0: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureLock::Unk45c070: GUESS(low); callee read from the listing
// Unk45c380, Unk45c380::Function45c380: GUESS(low); shape read from the listing
// LockArg, LockTarget, LockContextHolder, ValueResult: GUESS(low); offsets read from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct LockContextHolder
{
    std::uint8_t unk00[0x10];  // 00
    void*        context;      // 10
};

struct LockTarget
{
    std::uint8_t unk00[0x8];   // 00
    void*        field08;      // 08
    std::uint8_t field10;      // 10
    std::uint8_t unk11;        // 11
    std::uint8_t field12;      // 12
};
static_assert(offsetof(LockTarget, field08) == 0x8, "field08 offset");
static_assert(offsetof(LockTarget, field10) == 0x10, "field10 offset");
static_assert(offsetof(LockTarget, field12) == 0x12, "field12 offset");

struct LockArg
{
    LockContextHolder* first;   // 00
    LockTarget*        target;  // 08
};
static_assert(offsetof(LockArg, target) == 0x8, "target offset");

struct ValueResult
{
    std::uint8_t unk00[0x8];  // 00
    std::uint8_t flags;       // 08
};

class Unk45c380
{
public:
    std::uint64_t Function45c380(std::uint32_t index, void* context);
    std::uint8_t  unk00[0x19];
};

class BGSProcedureLock
{
public:
    virtual ~BGSProcedureLock();
    void Func9_140414CA0(LockArg* arg);  // compared: 0x476a90
    void Unk45c070(LockArg* arg, std::uint32_t zero, void* outValue);

    Unk45c380 unk008;  // 08
};
static_assert(offsetof(BGSProcedureLock, unk008) == 0x8, "unk008 offset");
