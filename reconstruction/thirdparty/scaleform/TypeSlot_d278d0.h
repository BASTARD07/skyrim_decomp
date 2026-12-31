// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TypeKey_d278d0, value, g_typeSlots_d278d0, kLastFlag_d278d0, kTypeCount_d278d0, kUnknownSlot_d278d0, GetTypeSlot_d278d0, a_key, value, bits, type: GUESS(low) STANDIN
// Adapted bodies: none
#pragma once

#include <cstdint>

// guess: a type, given as a single bit up to kLastFlag and as a plain number above it.
struct TypeKey_d278d0
{
    std::uint32_t value;  // 00
};

constexpr std::uint32_t kLastFlag_d278d0 = 0x800000;
constexpr std::uint32_t kTypeCount_d278d0 = 0x22;
constexpr std::uint32_t kUnknownSlot_d278d0 = 0x2E;

// The slot of each type, by the type's number.
extern const std::uint32_t g_typeSlots_d278d0[];  // at 0x20cd020

// The slot of a type; an unknown type has the slot kUnknownSlot_d278d0.
std::uint32_t GetTypeSlot_d278d0(const TypeKey_d278d0* a_key);  // compared: 0xd278d0
