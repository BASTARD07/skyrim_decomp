// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; Bethesda.net StdAllocator and log helpers come from the included headers (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// ByteSpan_141f4e0, FrameText_141f4e0, NotificationFrame_141f4e0, OptionalFrame_141f4e0, LogFilter_141f4e0, Ntohs_141f4e0, g_invalidFrameFmt_141f4e0, g_receivedFrameFmt_141f4e0, Function141f4e0: GUESS(low) STANDIN
// gLogChannel_20d5020, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0, Obj12f8170, Obj12f81e0, bnet::impl::StdAllocator: declared and labelled in the included headers
// data, size, heap, length, local, append, system, message, payload, dummy, value, hasValue, Subspan, a_offset, a_begin, a_end, a_text, a_count, a_other, a_channel, a_level, a_val, a_span, a_system, a_message, a_payload, a_len, begin, end, ptr1, ptr2, rawSys, rawMsg, spanLen, systemId, messageId, payloadLen, payloadPtr, clampedLen, frame: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <utility>
#include <vector>

#include "unmapped/support/Obj12f8170.h"
#include "unmapped/support/Obj12f81e0.h"
#include "unmapped/support/StdAllocator.h"
#include "unmapped/wrappers/GuardedLogEmitters1.h"

extern "C" unsigned int gLogChannel_20d5020;  // data at 0x20d5020

bool          LogFilter_141f4e0(unsigned int a_channel, int a_level);  // callee at 0x128c360
std::uint16_t Ntohs_141f4e0(std::uint16_t a_val);                      // callee at 0x146e8c0

extern const char g_invalidFrameFmt_141f4e0[];   // data at 0x1b12d38
extern const char g_receivedFrameFmt_141f4e0[];  // data at 0x1b12d80

// Non-owning byte slice advanced as frame header fields are parsed.
struct ByteSpan_141f4e0
{
    ByteSpan_141f4e0(const std::uint8_t* a_begin, const std::uint8_t* a_end) :
        data(a_begin),
        size(static_cast<std::size_t>(a_end - a_begin))
    {}

    inline ByteSpan_141f4e0 Subspan(std::size_t a_offset) const
    {
        const std::uint8_t* const begin = data + a_offset;
        const std::uint8_t* const end = data + size;
        return ByteSpan_141f4e0(begin, end);
    }

    const std::uint8_t* data;  // 00
    std::size_t         size;  // 08
};
static_assert(sizeof(ByteSpan_141f4e0) == 0x10, "ByteSpan_141f4e0 size");

// Fixed-capacity string matching bnet::impl::FixedString<0x7D0, 1, 1, StdAllocator<char>> layout.
struct FrameText_141f4e0
{
    FrameText_141f4e0(const char* a_text, std::size_t a_count) :
        heap(),
        length(0)
    {
        local[0] = 0;
        heap.clear();
        append(a_text, a_count);
    }

    void append(const char* a_text, std::size_t a_count);  // callee at 0x1393440

    std::vector<char, bnet::impl::StdAllocator<char>> heap;         // 000
    std::size_t                                       length;       // 018
    char                                              local[0x7D0]; // 020
};
static_assert(offsetof(FrameText_141f4e0, length) == 0x18, "FrameText_141f4e0::length offset");
static_assert(sizeof(FrameText_141f4e0) == 0x7F0, "FrameText_141f4e0 size");

// Parsed notification WebSocket frame holding big-endian system/message IDs and payload text.
struct NotificationFrame_141f4e0
{
    NotificationFrame_141f4e0(std::uint16_t a_system, std::uint16_t a_message, const char* a_payload, std::size_t a_len) :
        system(a_system),
        message(a_message),
        payload(a_payload, a_len)
    {}

    // noexcept: the exception data of 0x141d250 (Response141d250) marks its move constructor as noexcept.
    NotificationFrame_141f4e0(NotificationFrame_141f4e0&& a_other) noexcept;  // callee at 0x141d250

    std::uint16_t     system;   // 000
    std::uint16_t     message;  // 002
    FrameText_141f4e0 payload;  // 008
};
static_assert(offsetof(NotificationFrame_141f4e0, payload) == 0x08, "NotificationFrame_141f4e0::payload offset");
static_assert(sizeof(NotificationFrame_141f4e0) == 0x7F8, "NotificationFrame_141f4e0 size");

// Optional notification frame returned by value (engaged flag at +0x7F8).
struct OptionalFrame_141f4e0
{
    OptionalFrame_141f4e0() : hasValue(false) {}

    OptionalFrame_141f4e0(NotificationFrame_141f4e0&& a_other) : hasValue(true)
    {
        new (&value) NotificationFrame_141f4e0(std::move(a_other));
    }

    OptionalFrame_141f4e0(OptionalFrame_141f4e0&& a_other);

    ~OptionalFrame_141f4e0()
    {
        if (hasValue) {
            value.~NotificationFrame_141f4e0();
        }
    }

    union
    {
        char                      dummy;
        NotificationFrame_141f4e0 value;
    };              // 000
    bool hasValue;  // 7F8
};
static_assert(offsetof(OptionalFrame_141f4e0, hasValue) == 0x7F8, "OptionalFrame_141f4e0::hasValue offset");

// Parses a notification WebSocket frame (2-byte system ID, 2-byte message ID, payload) from a_span.
OptionalFrame_141f4e0 Function141f4e0(ByteSpan_141f4e0* a_span);  // compared: 0x141f4e0
