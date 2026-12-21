// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// Function147a550, SocketHolder147a550: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SocketHolder147a550
{
    std::uint8_t unk00[0x1A0];   // 000
    std::uint64_t socketHandle;  // 1A0
    std::uint8_t unk1A8[0x28];   // 1A8
    char closedFlag;             // 1D0
};
static_assert(offsetof(SocketHolder147a550, socketHandle) == 0x1A0, "SocketHolder147a550::socketHandle offset");
static_assert(offsetof(SocketHolder147a550, closedFlag) == 0x1D0, "SocketHolder147a550::closedFlag offset");

extern "C" __declspec(dllimport) int __stdcall closesocket(std::uint64_t s);

void Function147a550(SocketHolder147a550* holder);  // compared: 0x147a550
