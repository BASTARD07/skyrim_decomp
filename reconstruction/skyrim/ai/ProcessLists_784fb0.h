// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProcessLists, Function784fb0: GUESS(low); placeholder names from the queue row
// BSSpinLock, Lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// owningThread, lockCount, unk128, Function789070, unk140: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class BSSpinLock
{
public:
    // noexcept: non-throwing operation matching the target signature
    void Lock(std::uint32_t a_pauseAttempts) noexcept;

    unsigned long owningThread;  // 00
    long lockCount;              // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

class Unk128_784fb0
{
public:
    void Function789070(float* a_arg);

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(Unk128_784fb0) == 0x18, "Unk128_784fb0 size");

class ProcessLists
{
public:
    void Function784fb0(float a_arg);

    std::uint8_t unk00[0x128];     // 00
    Unk128_784fb0 unk128;          // 128
    BSSpinLock unk140;             // 140
    std::uint8_t unk148[0xA8];     // 148
};
static_assert(offsetof(ProcessLists, unk128) == 0x128, "unk128 offset");
static_assert(offsetof(ProcessLists, unk140) == 0x140, "unk140 offset");
static_assert(sizeof(ProcessLists) == 0x1F0, "ProcessLists size");
