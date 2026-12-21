// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BSCompanionThread: GUESS(low)
// BSCompanionThread::Close: CRASHLOGGER_PDB(59818@2026.10.24)
// ThreadState, CloseHelper: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct ThreadState
{
    std::uint8_t unk00[0x10];  // +0x00
    std::uint32_t unk10;       // +0x10
    std::uint32_t unk14;       // +0x14
};
static_assert(offsetof(ThreadState, unk10) == 0x10, "ThreadState::unk10 offset mismatch");
static_assert(offsetof(ThreadState, unk14) == 0x14, "ThreadState::unk14 offset mismatch");

class BSCompanionThread
{
public:
    static void CloseHelper(void* a_owner, void* a_context, ThreadState* a_state);
    void Close(void* a_context, ThreadState* a_state);  // compared: 0x716510
};
