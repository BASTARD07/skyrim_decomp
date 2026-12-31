// Source exposure: mixed (the pinned image listing; names from the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; the log lines follow the merged SocketSendResult1468470.h.
// SPDX-License-Identifier: CC0-1.0
// ByteView141f4e0, Optional141f4e0, Message141f4e0, MessageText141f4e0, Parse141f4e0: GUESS(low) STANDIN; the classes are unknown
// data, size, begin, end, Skip, first, value, engaged, unk00, unk02, text, length, a_bytes, a_count, a_first, a_last, a_other, a_value, a_unk00, a_unk02, a_text, a_length, a_format: GUESS(low)
// g_shortMessageFormat1b12d38, g_messageFormat1b12d80: GUESS(low); log lines about a message that is too short and about a message read
// LOG_LEVEL1_141F4E0, kLogLevel141f4e0, kMaxPrecision141f4e0: GUESS(low)
// ntohs: the Windows sockets function the image calls through its thunk
// bnet::impl::FixedString, bnet::impl::StdAllocator: EXE_RTTI; defined and labelled in the included headers
// gLogChannel_20d5020: from FreeFunction_1258680.h, labelled there
// Function128c360, Function128c380, Owner128c340, Function128c340, Function128c1a0, Obj12f8170, Obj12f81e0: declared and labelled in the included headers
#pragma once

#include <string.h>

#include <algorithm>
#include <climits>
#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

#include "../../bssystem/Owner128c340.h"
#include "FixedString_1349f30.h"
#include "FreeFunction_1258680.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12f8170.h"
#include "Obj12f81e0.h"

extern "C" std::uint16_t __stdcall ntohs(std::uint16_t a_value);  // callee at 0x146e8c0

extern const char g_shortMessageFormat1b12d38[];  // data at 0x1b12d38
extern const char g_messageFormat1b12d80[];       // data at 0x1b12d80

// The level of the log lines of the reader.
constexpr int kLogLevel141f4e0 = 1;
// The largest length a log line accepts for the text.
constexpr std::size_t kMaxPrecision141f4e0 = INT_MAX;

// Logs one line through the console and the log sink, unless the channel filters the level out.
#define LOG_LEVEL1_141F4E0(a_format, ...)                                                                                    \
    do {                                                                                                                     \
        if (!Function128c360(static_cast<int>(gLogChannel_20d5020), kLogLevel141f4e0)) {                                     \
            if (Function128c380() && static_cast<int>(Owner128c340::Function128c340(static_cast<int>(gLogChannel_20d5020))) <= kLogLevel141f4e0) { \
                Obj12f8170::Function12f8170(kLogLevel141f4e0, a_format, __VA_ARGS__);                                        \
            }                                                                                                                \
            if (Function128c1a0(kLogLevel141f4e0, static_cast<int>(gLogChannel_20d5020))) {                                  \
                Obj12f81e0::Function12f81e0(kLogLevel141f4e0, a_format, __VA_ARGS__);                                        \
            }                                                                                                                \
        }                                                                                                                    \
    } while (0)

// A view of bytes.
struct ByteView141f4e0
{
    ByteView141f4e0(const std::uint8_t* a_first, const std::uint8_t* a_last) :
        data(a_first),
        size(a_last - a_first)
    {
    }

    const std::uint8_t* begin() const { return data; }
    const std::uint8_t* end() const { return data + size; }

    // The view of the bytes after the first a_count.
    ByteView141f4e0 Skip(std::size_t a_count) const
    {
        const std::uint8_t* const first = begin() + a_count;
        return ByteView141f4e0(first, end());
    }

    const std::uint8_t* data;  // 00
    std::size_t         size;  // 08
};

// A text with room for 0x7D0 characters in place.
using MessageText141f4e0 = bnet::impl::FixedString<0x7D0, 1, 1, bnet::impl::StdAllocator<char>>;

// Starts the 0x7D0-byte fixed string with a copy of a_length characters of a_text.
template <>
inline MessageText141f4e0::FixedString(const char* a_text, std::size_t a_length)
{
    clear();
    append(a_text, a_length);
}

// Two numbers and a long text.
struct Message141f4e0
{
    // Starts with the two numbers and a copy of a_length characters of a_text.
    Message141f4e0(std::uint16_t a_unk00, std::uint16_t a_unk02, const char* a_text, std::size_t a_length) :
        unk00(a_unk00),
        unk02(a_unk02),
        text(a_text, a_length)
    {
    }

    // noexcept: (1) a cleanup is live at the call, the local message whose text must be freed; (2) a later call, the release of
    // that text's block, needs the exception table of the caller; (3) the callee only copies the two numbers and moves the text,
    // and the move of the text is itself noexcept (see FixedString_1349f30.h), so nothing in it can throw.
    Message141f4e0(Message141f4e0&& a_other) noexcept;  // callee at 0x141d250, declared only

    std::uint16_t      unk00;  // 00
    std::uint16_t      unk02;  // 02
    MessageText141f4e0 text;   // 08
};
static_assert(offsetof(Message141f4e0, text) == 0x8, "Message141f4e0::text offset");
static_assert(sizeof(Message141f4e0) == 0x7F8, "Message141f4e0 size");

// A value or nothing.
template <class T>
class Optional141f4e0
{
public:
    Optional141f4e0() :
        engaged(false)
    {
    }

    explicit Optional141f4e0(T&& a_value) :
        engaged(true)
    {
        ::new (static_cast<void*>(&value)) T(std::move(a_value));
    }

    Optional141f4e0(Optional141f4e0&& a_other) :
        engaged(a_other.engaged)
    {
        if (engaged) {
            ::new (static_cast<void*>(&value)) T(std::move(a_other.value));
        }
    }

    ~Optional141f4e0()
    {
        if (engaged) {
            value.~T();
        }
    }

private:
    union
    {
        T value;
    };
    bool engaged;
};

// Reads a message: two numbers, then the text that fills the rest of the bytes.
Optional141f4e0<Message141f4e0> Parse141f4e0(ByteView141f4e0 a_bytes);  // compared: 0x141f4e0
