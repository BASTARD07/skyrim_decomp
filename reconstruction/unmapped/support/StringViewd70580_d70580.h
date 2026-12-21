// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BaseD70580, StringViewd70580: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class BaseD70580
{
public:
    explicit BaseD70580(void* a_owner)
        : owner(a_owner)
    {
    }

    void* owner;  // +0x00 (in StringViewd70580 at +0x08)
};

class StringViewd70580 : public BaseD70580
{
public:
    StringViewd70580(void* a_owner, const char* a_text);  // compared: 0xd70580

    virtual void Slot0();

    bool flag10;         // +0x10
    const char* text;    // +0x18
    std::size_t length;  // +0x20
};
static_assert(offsetof(StringViewd70580, owner) == 0x08, "StringViewd70580::owner offset mismatch");
static_assert(offsetof(StringViewd70580, flag10) == 0x10, "StringViewd70580::flag10 offset mismatch");
static_assert(offsetof(StringViewd70580, text) == 0x18, "StringViewd70580::text offset mismatch");
static_assert(offsetof(StringViewd70580, length) == 0x20, "StringViewd70580::length offset mismatch");
