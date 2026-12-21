// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// hkFloatParseUtil, hkFloatParseUtil::calcFloatText: CRASHLOGGER_PDB(59818@2026.10.24)
// hkStringBuf, hkStringBuf::printf, hkStringBuf::set, hkFloatParseUtil::getFloatType: STANDIN GUESS(low)
// g_floatFormat, g_floatTypeNames, a_value, a_buf: GUESS(low)
#pragma once

#include <cstdint>

class hkStringBuf
{
public:
    void printf(const char* a_fmt, ...);  // external
    void set(const char* a_text);  // external
};

extern const char g_floatFormat[];
extern const char* const g_floatTypeNames[];

class hkFloatParseUtil
{
public:
    static std::int32_t getFloatType(float a_value);  // external
    static void calcFloatText(float a_value, hkStringBuf& a_buf);  // compared: 0xcc1b30
};
