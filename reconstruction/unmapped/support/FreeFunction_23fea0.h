// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedString23fea0, Record23fea0, GetEmptyString23fea0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

const char* GetEmptyString23fea0();

struct FixedString23fea0
{
    FixedString23fea0(const char* a_text);
    ~FixedString23fea0();

    const char* data;  // +0x00
};
static_assert(sizeof(FixedString23fea0) == 0x8, "FixedString23fea0 size mismatch");

struct Sub23fea0
{
    Sub23fea0();

    FixedString23fea0 str;  // +0x00
};
static_assert(sizeof(Sub23fea0) == 0x8, "Sub23fea0 size mismatch");

struct Record23fea0
{
    Record23fea0();  // compared: 0x23fea0

    FixedString23fea0 field00;  // +0x00
    Sub23fea0 sub08;            // +0x08
    std::uint32_t field10;      // +0x10
    std::uint64_t field18;      // +0x18
    std::uint64_t field20;      // +0x20
    std::uint32_t field28;      // +0x28
};
static_assert(offsetof(Record23fea0, sub08) == 0x08, "Record23fea0::sub08 offset mismatch");
static_assert(offsetof(Record23fea0, field10) == 0x10, "Record23fea0::field10 offset mismatch");
static_assert(offsetof(Record23fea0, field18) == 0x18, "Record23fea0::field18 offset mismatch");
static_assert(offsetof(Record23fea0, field20) == 0x20, "Record23fea0::field20 offset mismatch");
static_assert(offsetof(Record23fea0, field28) == 0x28, "Record23fea0::field28 offset mismatch");
