// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// Function1446a90, HandleState1446a90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HandleState1446a90
{
    std::uint8_t unk00[0x68];  // 00
    void* handle;              // 68
    char closing;              // 70
    std::uint8_t unk71;        // 71
    char inProgress;           // 72
    std::uint8_t unk73;        // 73
    std::uint32_t lastError;   // 74
};
static_assert(offsetof(HandleState1446a90, handle) == 0x68, "HandleState1446a90::handle offset");
static_assert(offsetof(HandleState1446a90, closing) == 0x70, "HandleState1446a90::closing offset");
static_assert(offsetof(HandleState1446a90, inProgress) == 0x72, "HandleState1446a90::inProgress offset");
static_assert(offsetof(HandleState1446a90, lastError) == 0x74, "HandleState1446a90::lastError offset");

extern "C"
{
__declspec(dllimport) std::int32_t __stdcall WinHttpCloseHandle(void* internetHandle);
__declspec(dllimport) std::uint32_t __stdcall GetLastError();
}

void Function1446a90(HandleState1446a90* self);  // compared: 0x1446a90
