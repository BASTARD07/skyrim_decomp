// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// LogMessage_13e59d0, MessageBuffer13e59d0, MessageBlocks13e59d0, first, current, unk*, Append, a_text, a_flag, flag*: GUESS(low)
// the callee at 0x13e5bf0 was compared as NullCheckedLogForwarders::Wrap13e5bf0
#pragma once

#include <atomic>
#include <cstdint>

// The blocks of a text that grows.
class MessageBlocks13e59d0
{
public:
    MessageBlocks13e59d0() :
        first(nullptr),
        current(nullptr)
    {
    }
    ~MessageBlocks13e59d0();

    std::atomic<void*> first;    // 00
    void*              current;  // 08
};

// guess: a buffer that a message is put together in.
class MessageBuffer13e59d0
{
public:
    explicit MessageBuffer13e59d0(const char* a_text) :
        unk10(0),
        unk18(0),
        unk20(false)
    {
        blocks.current = blocks.first.load(std::memory_order_relaxed);
        Append(a_text);
    }
    ~MessageBuffer13e59d0();

    void Append(const char* a_text);  // callee at 0x13e5bf0

    MessageBlocks13e59d0 blocks;        // 000
    std::uint64_t        unk10;         // 010
    std::uint64_t        unk18;         // 018
    bool                 unk20;         // 020
    std::uint8_t         unk21[0xF9F];  // 021
};
static_assert(sizeof(MessageBuffer13e59d0) == 0xFC0, "MessageBuffer13e59d0 size");

// A message with two switches.
class LogMessage_13e59d0
{
public:
    LogMessage_13e59d0(const char* a_text, bool a_flag);  // compared: 0x13e59d0

    MessageBuffer13e59d0 buffer;   // 000
    bool                 flagFC0;  // FC0
    bool                 flagFC1;  // FC1
};
