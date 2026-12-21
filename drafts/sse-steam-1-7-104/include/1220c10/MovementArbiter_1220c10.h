// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementArbiter: EXE_RTTI
// BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ArbiterNameKernel::~ArbiterNameKernel, BSFixedString::~BSFixedString, ArbiterNameEntry, ArbiterNameEntry::key, ArbiterNameEntry::value, ArbiterNameEntry::next, ArbiterNameKernel, ArbiterNameKernel::unk00, ArbiterNameKernel::capacity, ArbiterNameKernel::freeCount, ArbiterNameKernel::lastFree, ArbiterNameKernel::sentinel, ArbiterNameKernel::unk18, ArbiterNameKernel::entries, Function1220cf0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    ~BSFixedString();

    // 00
    const char* data;
};

struct ArbiterNameEntry
{
    // 00
    std::uint8_t key;
    // 08
    BSFixedString value;
    // 10
    ArbiterNameEntry* next;
};
static_assert(sizeof(ArbiterNameEntry) == 0x18, "ArbiterNameEntry size");

// Hook the table runs on an entry before the entry's value is released.
// Left without noexcept: declared noexcept, the compared function loses its exception frame; left throwing, it gets one ip-to-state entry the target lacks (see the give-up record).
void Function1220cf0(ArbiterNameEntry* a_entry, BSFixedString* a_value);

// The bookkeeping part of a scatter table whose entry storage sits inside the object.
struct ArbiterNameKernel
{
    ~ArbiterNameKernel();  // compared: 0x1220c10

    // 00
    std::uint32_t unk00;
    // 04
    std::uint32_t capacity;
    // 08
    std::uint32_t freeCount;
    // 0C
    std::uint32_t lastFree;
    // 10
    ArbiterNameEntry* sentinel;
    // 18
    std::uint8_t unk18[0xC0];
    // D8
    ArbiterNameEntry* entries;
};
static_assert(offsetof(ArbiterNameKernel, entries) == 0xD8, "ArbiterNameKernel::entries offset");

// Placeholder for the queue's owner name; the compared function belongs to ArbiterNameKernel (rename request).
class MovementArbiter;
