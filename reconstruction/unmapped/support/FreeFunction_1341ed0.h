// Source exposure: mixed (the pinned image listing and a decompiler view of it; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1341ed0, a_status, a_serviceCode, a_bodyLength: GUESS(low); as in FreeFunction_133fbb0.h
// kResult1000000000004, kResult1000000010000, kResult2000000000006, kResult2000000010000, kResult2000000010001, kResult2000000010003, kResult2000000010004, kResult2000000010005, kResult2000000010006, kResult2000000010007, kResult2000000010008, kResult2000000010009, kResult200000001000D, kResult200000001001D, kResult200000001001F, kResult200000001FFFF, kResult2000000020000, kResult2000000020001, kResult2000000020002, kResult2000000020003, kResult2000000020004, kResult2000000020063, kResult200000002FFFF, kText1af05d8, kText1af0600, WRITE_STATUS_LOG_1341ed0, a_level, a_format: GUESS(low); the results are named after their numbers
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1341550.h"

constexpr std::uint64_t kResult1000000000004 = 0x1000000000004;
constexpr std::uint64_t kResult1000000010000 = 0x1000000010000;
constexpr std::uint64_t kResult2000000000006 = 0x2000000000006;
constexpr std::uint64_t kResult2000000010000 = 0x2000000010000;
constexpr std::uint64_t kResult2000000010001 = 0x2000000010001;
constexpr std::uint64_t kResult2000000010003 = 0x2000000010003;
constexpr std::uint64_t kResult2000000010004 = 0x2000000010004;
constexpr std::uint64_t kResult2000000010005 = 0x2000000010005;
constexpr std::uint64_t kResult2000000010006 = 0x2000000010006;
constexpr std::uint64_t kResult2000000010007 = 0x2000000010007;
constexpr std::uint64_t kResult2000000010008 = 0x2000000010008;
constexpr std::uint64_t kResult2000000010009 = 0x2000000010009;
constexpr std::uint64_t kResult200000001000D = 0x200000001000D;
constexpr std::uint64_t kResult200000001001D = 0x200000001001D;
constexpr std::uint64_t kResult200000001001F = 0x200000001001F;
constexpr std::uint64_t kResult200000001FFFF = 0x200000001FFFF;
constexpr std::uint64_t kResult2000000020000 = 0x2000000020000;
constexpr std::uint64_t kResult2000000020001 = 0x2000000020001;
constexpr std::uint64_t kResult2000000020002 = 0x2000000020002;
constexpr std::uint64_t kResult2000000020003 = 0x2000000020003;
constexpr std::uint64_t kResult2000000020004 = 0x2000000020004;
constexpr std::uint64_t kResult2000000020063 = 0x2000000020063;
constexpr std::uint64_t kResult200000002FFFF = 0x200000002FFFF;

extern const char kText1af05d8[];  // data at 0x1af05d8
extern const char kText1af0600[];  // data at 0x1af0600

// Writes one line with the status only to the console and to the log sink. Otherwise as WRITE_LOG_1341550.
#define WRITE_STATUS_LOG_1341ed0(a_level, a_format, a_status)                                        \
    do {                                                                                             \
        if (!LogFilter_128c360(g_logChannel20d5040, a_level)) {                                      \
            if (LogConsoleEn_128c380() && a_level >= LogVerbosity_128c340(g_logChannel20d5040)) {    \
                LogConsole_12d7c70(a_level, a_format, a_status);                                     \
            }                                                                                        \
            if (LogSinkEn_128c1a0(a_level, g_logChannel20d5040)) {                                   \
                LogSink_12d7cb0(a_level, a_format, a_status);                                        \
            }                                                                                        \
        }                                                                                            \
    } while (0)

// Maps the HTTP status of a reply to a result, when no service knows its code. a_bodyLength tells the two kinds of 403 apart.
std::uint64_t Function1341ed0(std::int32_t a_status, std::int32_t a_serviceCode, std::size_t a_bodyLength);  // compared: 0x1341ed0
