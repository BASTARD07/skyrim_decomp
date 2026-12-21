// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkFloatParseUtil::calcFloatTextWithPoint, hkFloatParseUtil::getFloatType, hkStringBuf::operator+=: CRASHLOGGER_PDB(59818@2026.10.24)
// hkStringBuf::Printf, hkStringBuf::indexOf, hkStringBuf::Set, g_floatFormat, g_pointSuffix, g_specialFloatTexts, a_value, a_out: GUESS(low)
#pragma once

#include <cstdint>

// A partial view of the Havok string buffer, with the members the formatting reaches.
class hkStringBuf
{
public:
    void Printf(const char* a_format, ...);  // callee at 0xaadd40
    std::int32_t indexOf(char a_char, std::int32_t a_start, std::int32_t a_end) const;  // callee at 0xaad7a0
    void Set(const char* a_text);  // callee at 0xaad6c0
    hkStringBuf& operator+=(const char* a_text);  // callee at 0xaadff0
};

extern const char g_floatFormat[];
extern const char g_pointSuffix[];
extern const char* const g_specialFloatTexts[];

class hkFloatParseUtil
{
public:
    static std::int32_t getFloatType(float a_value);  // callee at 0xcc1a60
    static void calcFloatTextWithPoint(float a_value, hkStringBuf* a_out);  // compared: 0xcc1ba0
};
