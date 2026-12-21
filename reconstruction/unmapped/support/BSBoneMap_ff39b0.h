// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0xff39b0.
// SPDX-License-Identifier: CC0-1.0
// BSBoneMap, BSBoneMapBase, g_boneMapInitArg, g_boneMapEmptyStr, fields: GUESS(low)
// BSBoneMap::BSBoneMap: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint8_t g_boneMapInitArg;   // external: 0x332e3e0
extern const char   g_boneMapEmptyStr;  // external: 0x20cf08c

class BSBoneMapBase
{
public:
    explicit BSBoneMapBase(void* initArg);  // external: 0xef9aa0
    virtual ~BSBoneMapBase();               // 00

    std::uint8_t  pad08[0x1C];  // 08
    std::uint32_t unknown24;    // 24
    std::uint32_t unknown28;    // 28
    std::uint32_t unknown2C;    // 2C
    const char*   name;         // 30
    std::uint64_t pad38;        // 38
    std::uint64_t unknown40;    // 40
};
static_assert(offsetof(BSBoneMapBase, unknown24) == 0x24, "BSBoneMapBase::unknown24 offset");
static_assert(offsetof(BSBoneMapBase, unknown2C) == 0x2C, "BSBoneMapBase::unknown2C offset");
static_assert(offsetof(BSBoneMapBase, name) == 0x30, "BSBoneMapBase::name offset");
static_assert(offsetof(BSBoneMapBase, unknown40) == 0x40, "BSBoneMapBase::unknown40 offset");

class BSBoneMap : public BSBoneMapBase
{
public:
    BSBoneMap();  // compared: 0xff39b0
};
