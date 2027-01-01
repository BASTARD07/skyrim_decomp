// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// SwapMessageEndian15970d0, message, SystemMonitorMessage15970d0, unk0C: GUESS(low)
// SystemMonitorMessage1597cd0, SystemMonitorMessage1598020, SystemMonitorMessage1598120, SystemMonitorMessage1598720, SystemMonitorMessage1598930, SystemMonitorMessage1598b80, SystemMonitorMessage1598d40: GUESS(low); named by the address of the member this function calls
// SwapEndian: GUESS(low); named as in SystemMonitorMessage1597b50.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "SystemMonitorMessage1597b50.h"

// A message with one word after the header.
struct SystemMonitorMessage15970d0 : SystemMonitorHeader1597b50
{
    std::uint32_t unk0C;  // 0C
};
static_assert(offsetof(SystemMonitorMessage15970d0, unk0C) == 0x0C, "SystemMonitorMessage15970d0::unk0C offset");

// Messages whose byte order is reversed by a function of their own; only that function is declared.
struct SystemMonitorMessage1597cd0 : SystemMonitorHeader1597b50
{
    void SwapEndian();  // callee: 0x1597cd0
};

struct SystemMonitorMessage1598020 : SystemMonitorHeader1597b50
{
    void SwapEndian();  // callee: 0x1598020
};

struct SystemMonitorMessage1598120 : SystemMonitorHeader1597b50
{
    void SwapEndian();  // callee: 0x1598120
};

struct SystemMonitorMessage1598720 : SystemMonitorHeader1597b50
{
    void SwapEndian();  // callee: 0x1598720
};

struct SystemMonitorMessage1598930 : SystemMonitorHeader1597b50
{
    void SwapEndian();  // callee: 0x1598930
};

struct SystemMonitorMessage1598b80 : SystemMonitorHeader1597b50
{
    void SwapEndian();  // callee: 0x1598b80
};

struct SystemMonitorMessage1598d40 : SystemMonitorHeader1597b50
{
    void SwapEndian();  // callee: 0x1598d40
};

// Reverses the byte order of a received system monitor message in place, unless its version already reads as 1.
void SwapMessageEndian15970d0(SystemMonitorHeader1597b50* message);
