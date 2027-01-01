// Source exposure: mixed (the pinned image listing and a decompiler view of it; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1340fe0, a_status, a_serviceCode: GUESS(low); as in FreeFunction_133fbb0.h
// kResult8000000000000, kResult8000000000001, kResult8000000000002, kResult8000000040000, kResult8000000040001, kResult22000000000000, kResult22000000000001, kResult22000000000002, kResult22000000000003, kResult22000000000004, kText1af0a78, kText1af0ab8, kText1af0af0, kText1af0b38: GUESS(low); the results are named after their numbers
// kResult2000000010003: from FreeFunction_1341ed0.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_1341550.h"
#include "FreeFunction_1341ed0.h"

constexpr std::uint64_t kResult8000000000000 = 0x8000000000000;
constexpr std::uint64_t kResult8000000000001 = 0x8000000000001;
constexpr std::uint64_t kResult8000000000002 = 0x8000000000002;
constexpr std::uint64_t kResult8000000040000 = 0x8000000040000;
constexpr std::uint64_t kResult8000000040001 = 0x8000000040001;
constexpr std::uint64_t kResult22000000000000 = 0x22000000000000;
constexpr std::uint64_t kResult22000000000001 = 0x22000000000001;
constexpr std::uint64_t kResult22000000000002 = 0x22000000000002;
constexpr std::uint64_t kResult22000000000003 = 0x22000000000003;
constexpr std::uint64_t kResult22000000000004 = 0x22000000000004;

extern const char kText1af0a78[];  // data at 0x1af0a78
extern const char kText1af0ab8[];  // data at 0x1af0ab8
extern const char kText1af0af0[];  // data at 0x1af0af0
extern const char kText1af0b38[];  // data at 0x1af0b38

// The name of the service comes from the log texts.
// Maps a commerce service code to a result. For code 5001 a_status decides: 403 and 404
// have results of their own, any other status gives kResultNotKnown. It also goes to the log.
std::uint64_t Function1340fe0(std::int32_t a_status, std::int32_t a_serviceCode);  // compared: 0x1340fe0
