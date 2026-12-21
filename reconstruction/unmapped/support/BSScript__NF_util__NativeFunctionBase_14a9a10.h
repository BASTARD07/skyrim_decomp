// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0x14a9a10 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// BSScript__NF_util__NativeFunctionBase: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScript__NF_util__NativeFunctionBase::GetParam: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, NativeParam, GetDefaultParam, params, paramCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString& Copy(const BSFixedString& a_rhs);  // external
    const char* data;                                  // 00
};

struct NativeParam
{
    BSFixedString name;  // 00
    std::uint64_t type;  // 08
};
static_assert(sizeof(NativeParam) == 0x10, "NativeParam size");

class BSScript__NF_util__NativeFunctionBase
{
public:
    const NativeParam* GetDefaultParam() const;  // external
    void GetParam(
        std::uint32_t a_idx,
        BSFixedString& a_nameOut,
        std::uint64_t& a_typeOut) const;  // compared: 0x14a9a10

    std::uint8_t unknown00[0x30];  // 00
    const NativeParam* params;     // 30
    std::uint16_t paramCount;      // 38
};
static_assert(offsetof(BSScript__NF_util__NativeFunctionBase, params) == 0x30, "params offset");
static_assert(offsetof(BSScript__NF_util__NativeFunctionBase, paramCount) == 0x38, "paramCount offset");
