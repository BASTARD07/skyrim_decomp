// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MovementMessageActivateDoor, MovementMessageActivateDoor::Func1_v2: CRASHLOGGER_PDB(59818@2026.10.24)
// PathHandler_ed1a50: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class PathHandler_ed1a50
{
public:
    virtual ~PathHandler_ed1a50();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual std::int32_t Open(const char* a_path, void* a_out);  // 38
};

class MovementMessageActivateDoor
{
public:
    std::int32_t Func1_v2(const char* a_filename, void* a_out);  // compared: 0xed1a50

    std::uint8_t        unk00[0x18];  // 00
    const char**        prefixes;     // 18
    std::uint64_t       unk20;        // 20
    std::uint32_t       prefixCount;  // 28
    std::uint32_t       unk2C;        // 2C
    PathHandler_ed1a50* handler;      // 30
};
static_assert(offsetof(MovementMessageActivateDoor, prefixes) == 0x18, "prefixes offset");
static_assert(offsetof(MovementMessageActivateDoor, prefixCount) == 0x28, "prefixCount offset");
static_assert(offsetof(MovementMessageActivateDoor, handler) == 0x30, "handler offset");
