// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB name map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureSandboxExecState::sub_14041EFD0: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureSandboxExecState, Actor480d80, Function68cbc0, unk00, state3C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Actor480d80 {
    std::uint32_t Function68cbc0();  // callee at 0x68cbc0, declared only
};

class BGSProcedureSandboxExecState
{
public:
    bool sub_14041EFD0(Actor480d80* a_actor) const;  // compared: 0x480d80

    std::uint8_t  unk00[0x3C];
    std::uint32_t state3C;      // 3C
};
static_assert(offsetof(BGSProcedureSandboxExecState, state3C) == 0x3C, "BGSProcedureSandboxExecState::state3C");
