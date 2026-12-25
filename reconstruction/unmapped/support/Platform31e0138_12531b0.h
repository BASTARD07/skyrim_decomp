// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Platform31e0138, InlineIdText12531b0, GetText, g_idFormat1acd550, result, GetUserId, UserIdResult, kOk, kNoServices, kNoUser: GUESS(low)
// UserIdText12531b0, UserId12531b0, Function12915e0, Set10d710, FormatText127190, a_format, a_length, a_text, inlineText, isAvailable, isSignedIn, text, length, unk00, unk0B, user: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A text the caller wants filled.
class UserIdText12531b0
{
public:
    bool Set10d710(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710

    char*         text;    // 00
    std::uint32_t length;  // 08
};

// A text with room of its own.
struct InlineIdText12531b0
{
    InlineIdText12531b0() : text(nullptr), length(0) {}
    // RULE-EXCEPTION: R17, the image has this destructor out of line too, with the test and the store; it is
    // merged as Owner1259250::Function1259250.
    ~InlineIdText12531b0()
    {
        if (text) {
            text = nullptr;
        }
    }

    const char* GetText() const { return text ? text : ""; }

    char          inlineText[0x28];  // 00
    char*         text;              // 28
    std::uint32_t length;            // 30
};

struct UserId12531b0
{
    // Writes the id as a text.
    void Function12915e0(InlineIdText12531b0& a_text) const;  // callee at 0x12915e0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

extern const char g_idFormat1acd550[];  // text at 0x1acd550; it takes six numbers

std::int32_t FormatText127190(UserIdText12531b0* a_text, const char* a_format, ...);  // callee at 0x127190

// RULE-EXCEPTION: R1, partial view of the class: the merged FreeFunction_6003c0.h declares other parts of it.
// The online services.
class Platform31e0138
{
public:
    enum UserIdResult : std::int32_t
    {
        kOk = 0,
        kNoUser = 3,
        kNoServices = 4
    };

    // Gives the id of the user as a text.
    UserIdResult GetUserId(UserIdText12531b0* a_text);  // compared: 0x12531b0

    std::uint8_t  unk00[0x09];  // 00
    bool          isAvailable;  // 09
    bool          isSignedIn;   // 0A
    std::uint8_t  unk0B[0x4D];  // 0B
    UserId12531b0 user;         // 58
};
static_assert(offsetof(Platform31e0138, user) == 0x58, "Platform31e0138::user offset");
