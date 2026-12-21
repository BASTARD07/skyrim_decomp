// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// bhkMemorySystem, bhkMemorySystem::ctor_140df9140: CRASHLOGGER_PDB(59818@2026.10.24)
// MemSysBase, MemSysPart08, MemSysPartE0, MemSysPart548, MemSysPart700, MemSysPart778: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class MemSysBase
{
public:
    virtual ~MemSysBase();  // external
};

struct MemSysPart08
{
    explicit MemSysPart08(std::uint32_t size);  // external
    ~MemSysPart08();                            // external

    std::uint8_t data[0xD8];  // 00
};

struct MemSysPartE0
{
    MemSysPartE0();   // external
    ~MemSysPartE0();  // external

    std::uint8_t data[0x468];  // 00
};

struct MemSysPart548
{
    MemSysPart548();   // external
    ~MemSysPart548();  // external

    std::uint8_t data[0x1B8];  // 00
};

struct MemSysPart700
{
    MemSysPart700();   // external
    ~MemSysPart700();  // external

    std::uint8_t data[0x78];  // 00
};

struct MemSysPart778
{
    explicit MemSysPart778(std::uint32_t mode);  // external

    std::uint8_t data[0x08];  // 00
};

class bhkMemorySystem : public MemSysBase
{
public:
    bhkMemorySystem();  // compared: 0x10a14f0

    MemSysPart08 part08;    // 008
    MemSysPartE0 partE0;    // 0E0
    MemSysPart548 part548;  // 548
    MemSysPart700 part700;  // 700
    MemSysPart778 part778;  // 778
};
static_assert(offsetof(bhkMemorySystem, part08) == 0x08, "part08 offset");
static_assert(offsetof(bhkMemorySystem, partE0) == 0xE0, "partE0 offset");
static_assert(offsetof(bhkMemorySystem, part548) == 0x548, "part548 offset");
static_assert(offsetof(bhkMemorySystem, part700) == 0x700, "part700 offset");
static_assert(offsetof(bhkMemorySystem, part778) == 0x778, "part778 offset");
