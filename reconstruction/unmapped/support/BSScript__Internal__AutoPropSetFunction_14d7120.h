// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0x14d7120 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// BSScript__Internal__AutoPropSetFunction: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScript__Internal__AutoPropSetFunction::GetVarNameForStackIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, g_emptyString, GetDefaultVarName: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString& Copy(const BSFixedString& a_rhs);  // external
    const char* data;                                  // 00
};

extern BSFixedString g_emptyString;  // external

class BSScript__Internal__AutoPropSetFunction
{
public:
    const BSFixedString* GetDefaultVarName() const;  // external
    bool GetVarNameForStackIndex(std::uint32_t a_index, BSFixedString& a_nameOut) const;  // compared: 0x14d7120
};
