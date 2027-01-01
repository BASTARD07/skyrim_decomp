// Source exposure: mixed (the pinned image listing and a decompiler view of it; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function13419e0, a_status, a_serviceCode: GUESS(low); as in FreeFunction_133fbb0.h
// kResult2000000000017, kResult5000000000000, kResult5000000000001, kResult5000000000002, kResult5000000000003, kResult5000000000004, kResult5000000000005, kResult5000000000006, kResult5000000000007, kResult5000000000008, kResult5000000000009, kResult500000000000A, kText1af08a8, kText1af08d8, kText1af0910, kText1af0950, kText1af09a0: GUESS(low); the results are named after their numbers
#pragma once

#include <cstdint>

#include "FreeFunction_1341550.h"

constexpr std::uint64_t kResult2000000000017 = 0x2000000000017;
constexpr std::uint64_t kResult5000000000000 = 0x5000000000000;
constexpr std::uint64_t kResult5000000000001 = 0x5000000000001;
constexpr std::uint64_t kResult5000000000002 = 0x5000000000002;
constexpr std::uint64_t kResult5000000000003 = 0x5000000000003;
constexpr std::uint64_t kResult5000000000004 = 0x5000000000004;
constexpr std::uint64_t kResult5000000000005 = 0x5000000000005;
constexpr std::uint64_t kResult5000000000006 = 0x5000000000006;
constexpr std::uint64_t kResult5000000000007 = 0x5000000000007;
constexpr std::uint64_t kResult5000000000008 = 0x5000000000008;
constexpr std::uint64_t kResult5000000000009 = 0x5000000000009;
constexpr std::uint64_t kResult500000000000A = 0x500000000000A;

extern const char kText1af08a8[];  // data at 0x1af08a8
extern const char kText1af08d8[];  // data at 0x1af08d8
extern const char kText1af0910[];  // data at 0x1af0910
extern const char kText1af0950[];  // data at 0x1af0950
extern const char kText1af09a0[];  // data at 0x1af09a0

// The name of the service comes from the log texts.
// Maps a friends service code to a result. a_status only goes to the log.
std::uint64_t Function13419e0(std::int32_t a_status, std::int32_t a_serviceCode);  // compared: 0x13419e0
