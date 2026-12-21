// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UgcNotification: CRASHLOGGER_PDB(59818@2026.10.24)
// FixedVector_UgcNotification_Back, UgcNotificationFixedVector, data, inlinePtr, capacity, size, inlineStorage, unk00: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct UgcNotification
{
    std::uint8_t unk00[0x800];  // 000
};
static_assert(sizeof(UgcNotification) == 0x800, "UgcNotification size");

struct UgcNotificationFixedVector
{
    UgcNotification* data;              // 00
    UgcNotification* inlinePtr;         // 08
    std::size_t capacity;               // 10
    std::size_t size;                   // 18
    UgcNotification inlineStorage[20];  // 20
};
static_assert(offsetof(UgcNotificationFixedVector, data) == 0x00, "data offset");
static_assert(offsetof(UgcNotificationFixedVector, inlinePtr) == 0x08, "inlinePtr offset");
static_assert(offsetof(UgcNotificationFixedVector, size) == 0x18, "size offset");
static_assert(offsetof(UgcNotificationFixedVector, inlineStorage) == 0x20, "inlineStorage offset");

UgcNotification* FixedVector_UgcNotification_Back(UgcNotificationFixedVector* a_vector);  // compared: 0x14043f0
