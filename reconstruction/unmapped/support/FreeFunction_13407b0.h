// Source exposure: mixed (the pinned image listing and a decompiler view of it; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function13407b0, a_status, a_serviceCode: GUESS(low); as in FreeFunction_133fbb0.h
// kResult4000000000001, kResult4000000000003, kResult4000000000004, kResult4000000000006, kResult400000000000A, kResult400000000000B, kResult400000000000C, kResult400000000000D, kResult400000000000E, kResult4000000000011, kResult4000000000013, kResult4000000000014, kResult4000000000015, kResult4000000000016, kResult4000000000017, kResult4000000000018, kResult4000000000019, kResult400000000001A, kText1af0630, kText1af0660, kText1af06a0, kText1af06e0: GUESS(low); the results are named after their numbers
#pragma once

#include <cstdint>

#include "FreeFunction_1341550.h"

constexpr std::uint64_t kResult4000000000001 = 0x4000000000001;
constexpr std::uint64_t kResult4000000000003 = 0x4000000000003;
constexpr std::uint64_t kResult4000000000004 = 0x4000000000004;
constexpr std::uint64_t kResult4000000000006 = 0x4000000000006;
constexpr std::uint64_t kResult400000000000A = 0x400000000000A;
constexpr std::uint64_t kResult400000000000B = 0x400000000000B;
constexpr std::uint64_t kResult400000000000C = 0x400000000000C;
constexpr std::uint64_t kResult400000000000D = 0x400000000000D;
constexpr std::uint64_t kResult400000000000E = 0x400000000000E;
constexpr std::uint64_t kResult4000000000011 = 0x4000000000011;
constexpr std::uint64_t kResult4000000000013 = 0x4000000000013;
constexpr std::uint64_t kResult4000000000014 = 0x4000000000014;
constexpr std::uint64_t kResult4000000000015 = 0x4000000000015;
constexpr std::uint64_t kResult4000000000016 = 0x4000000000016;
constexpr std::uint64_t kResult4000000000017 = 0x4000000000017;
constexpr std::uint64_t kResult4000000000018 = 0x4000000000018;
constexpr std::uint64_t kResult4000000000019 = 0x4000000000019;
constexpr std::uint64_t kResult400000000001A = 0x400000000001A;

extern const char kText1af0630[];  // data at 0x1af0630
extern const char kText1af0660[];  // data at 0x1af0660
extern const char kText1af06a0[];  // data at 0x1af06a0
extern const char kText1af06e0[];  // data at 0x1af06e0

// The name of the service comes from the log texts.
// Maps a BEAM service code to a result. a_status decides the results for codes 2002 and 9000 and goes to the log.
std::uint64_t Function13407b0(std::int32_t a_status, std::int32_t a_serviceCode);  // compared: 0x13407b0
