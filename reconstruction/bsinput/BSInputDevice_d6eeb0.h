// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSInputDevice, BSInputDevice::GetMappingKey: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSInputDevice::unk00, BSInputDevice::capacity, BSInputDevice::unk50, BSInputDevice::sentinel, BSInputDevice::unk60, BSInputDevice::entries, ButtonNameEntry, ButtonNameEntry::key, ButtonNameEntry::unk0C, ButtonNameEntry::value, ButtonNameEntry::next, HashKeyce25f0, hashOut, kNoMappingKey: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

constexpr std::uint32_t kNoMappingKey = 0xFFFFFFFF;

struct ButtonNameEntry
{
    const void* key;  // 00
    std::uint32_t value;  // 08
    std::uint32_t unk0C;  // 0C
    ButtonNameEntry* next;  // 10
};
static_assert(sizeof(ButtonNameEntry) == 0x18, "entry stride");
static_assert(offsetof(ButtonNameEntry, value) == 0x08, "entry value offset");
static_assert(offsetof(ButtonNameEntry, next) == 0x10, "entry next offset");

// Hashes the eight bytes of a pointer key into the out word.
void HashKeyce25f0(std::uint32_t* hashOut, const void* key);

class BSInputDevice
{
public:
    // Looks the key up in the button name table; 0xFFFFFFFF when absent.
    std::uint32_t GetMappingKey(const void* const& a_mapping);  // compared: 0xd6eeb0

    std::uint8_t unk00[0x4C];  // 00
    std::uint32_t capacity;  // 4C
    std::uint8_t unk50[0x8];  // 50
    ButtonNameEntry* sentinel;  // 58
    std::uint8_t unk60[0x8];  // 60
    ButtonNameEntry* entries;  // 68
};
static_assert(offsetof(BSInputDevice, capacity) == 0x4C, "capacity offset");
static_assert(offsetof(BSInputDevice, sentinel) == 0x58, "sentinel offset");
static_assert(offsetof(BSInputDevice, entries) == 0x68, "entries offset");
