// Source exposure: mixed (the pinned image listing and a decompiler view of it; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function13401a0, a_status, a_serviceCode, a_bodyLength: GUESS(low); as in FreeFunction_133fbb0.h
// kResult4000000000010, kResult6000000000000, kResultC000000000000, kResultC000000000001, kResultD000000000000, kResultD000000000001, kText1af07e0, kText1af0828, kText1af0860, kText1af09f0, kText1af0a38, kText1af0cb0, EntitlementsResult, PresenceResult, result: GUESS(low); the results are named after their numbers
// Function13407b0, Function13419e0, Function1341ed0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_13407b0.h"
#include "FreeFunction_1341550.h"
#include "FreeFunction_13419e0.h"
#include "FreeFunction_1341ed0.h"

constexpr std::uint64_t kResult4000000000010 = 0x4000000000010;
constexpr std::uint64_t kResult6000000000000 = 0x6000000000000;
constexpr std::uint64_t kResultC000000000000 = 0xC000000000000;
constexpr std::uint64_t kResultC000000000001 = 0xC000000000001;
constexpr std::uint64_t kResultD000000000000 = 0xD000000000000;
constexpr std::uint64_t kResultD000000000001 = 0xD000000000001;

extern const char kText1af07e0[];  // data at 0x1af07e0
extern const char kText1af0828[];  // data at 0x1af0828
extern const char kText1af0860[];  // data at 0x1af0860
extern const char kText1af09f0[];  // data at 0x1af09f0
extern const char kText1af0a38[];  // data at 0x1af0a38
extern const char kText1af0cb0[];  // data at 0x1af0cb0

// Maps the status and the service code of a reply to a result. Knows the codes of the BEAM, entitlements, friends and presence
// services and those of 0x1341550; the commerce codes have a lookup of their own (0x1340fe0), which is not asked here.
std::uint64_t Function13401a0(std::int32_t a_status, std::int32_t a_serviceCode, std::size_t a_bodyLength);  // compared: 0x13401a0
