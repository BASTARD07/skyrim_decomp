// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function1f8e50: GUESS(low)
// FunctionTiny1FC460: GUESS(low)
// FunctionTiny1FD730: GUESS(low)
// TinyLeafObj1f8e50: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObj1f8e50
{
    void* field_00;
    std::uint64_t field_08;
    std::uint8_t unk_10[8];
    std::uint64_t field_18;
};

extern void FunctionTiny1FC460(TinyLeafObj1f8e50* self, bool value);
// noexcept: the callee at 0x1fd730 is the matched noexcept KillTable helper.
extern void FunctionTiny1FD730(void* value) noexcept;

void Function1f8e50(TinyLeafObj1f8e50* self) noexcept;
