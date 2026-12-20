// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CRC32Calculator, BoneLookupEntry, BSFlattenedBoneTree: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct CRC32Calculator
{
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);
};

struct BoneLookupEntry
{
    std::uint64_t key;    // 00
    std::int32_t  value;  // 08
    std::uint32_t pad0C;  // 0C
    BoneLookupEntry* next; // 10
};
static_assert(sizeof(BoneLookupEntry) == 0x18, "BoneLookupEntry size");

class BSFlattenedBoneTree
{
public:
    std::int32_t Functionef4a40(const void* a_key);  // compared: 0xef4a40

    std::uint8_t unk000[0x128];  // 000
    std::uint32_t boneIndexLimit;  // 128
    std::uint8_t unk12C[0x18];  // 12C
    std::uint32_t hashMapCapacity;  // 144
    std::uint8_t unk148[0x8];  // 148
    BoneLookupEntry* hashMapSentinel;  // 150
    std::uint8_t unk158[0x8];  // 158
    BoneLookupEntry* hashMapEntries;  // 160
};
static_assert(offsetof(BSFlattenedBoneTree, boneIndexLimit) == 0x128, "boneIndexLimit offset");
static_assert(offsetof(BSFlattenedBoneTree, hashMapCapacity) == 0x144, "hashMapCapacity offset");
static_assert(offsetof(BSFlattenedBoneTree, hashMapSentinel) == 0x150, "hashMapSentinel offset");
static_assert(offsetof(BSFlattenedBoneTree, hashMapEntries) == 0x160, "hashMapEntries offset");
