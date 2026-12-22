// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function4a2620: GUESS(low)
// FunctionTiny4A2C50: GUESS(low)
// FunctionTiny4A3040: GUESS(low)
// TinyLeafObj4a2620: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObj4a2620
{
    void* field_00;
    std::uint64_t field_08;
    std::uint64_t field_10;
    std::uint64_t field_18;
};

extern void FunctionTiny4A2C50(TinyLeafObj4a2620* self);
// noexcept: the callee at 0x4a3040 is an implicitly noexcept destructor.
extern void FunctionTiny4A3040(void* value) noexcept;

void Function4a2620(TinyLeafObj4a2620* self) noexcept;
