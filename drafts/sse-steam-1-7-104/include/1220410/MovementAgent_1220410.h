// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgent: EXE_RTTI
// BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AgentNameKernel::~AgentNameKernel, BSFixedString::~BSFixedString, AgentNameEntry, AgentNameEntry::key, AgentNameEntry::value, AgentNameEntry::next, AgentNameKernel, AgentNameKernel::unk00, AgentNameKernel::capacity, AgentNameKernel::freeCount, AgentNameKernel::lastFree, AgentNameKernel::sentinel, AgentNameKernel::unk18, AgentNameKernel::entries, Function12204f0: GUESS(low)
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

struct AgentNameEntry
{
    // 00
    std::uint8_t key;
    // 08
    BSFixedString value;
    // 10
    AgentNameEntry* next;
};
static_assert(sizeof(AgentNameEntry) == 0x18, "AgentNameEntry size");

// Hook the table runs on an entry before the entry's value is released.
// Left without noexcept: declared noexcept, the compared function loses its exception frame; left throwing, it gets one ip-to-state entry the target lacks (see the give-up record).
void Function12204f0(AgentNameEntry* a_entry, BSFixedString* a_value);

// The bookkeeping part of a scatter table whose entry storage sits inside the object.
struct AgentNameKernel
{
    ~AgentNameKernel();  // compared: 0x1220410

    // 00
    std::uint32_t unk00;
    // 04
    std::uint32_t capacity;
    // 08
    std::uint32_t freeCount;
    // 0C
    std::uint32_t lastFree;
    // 10
    AgentNameEntry* sentinel;
    // 18
    std::uint8_t unk18[0x300];
    // 318
    AgentNameEntry* entries;
};
static_assert(offsetof(AgentNameKernel, entries) == 0x318, "AgentNameKernel::entries offset");

// Placeholder for the queue's owner name; the compared function belongs to AgentNameKernel (rename request).
class MovementAgent;
