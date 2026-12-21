// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB name map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureAcquireExecState::sub_1403FCE20: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureAcquireExecState, AcquireSub40_45e970, AcquireSub20_45e970, Function4a5bd0, Function4a5c90, Function45f4c0, unk00, field0C, unk10, sub20, field28, unk30, sub40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct AcquireSub40_45e970 {
    void Function4a5bd0(std::uint32_t a_flag);         // callee at 0x4a5bd0, declared only
    void Function4a5c90(std::uint32_t* a_valuePtr);    // callee at 0x4a5c90, declared only
};

struct AcquireSub20_45e970 {
    void Function45f4c0(void* a_data);  // callee at 0x45f4c0, declared only
};

class BGSProcedureAcquireExecState
{
public:
    void sub_1403FCE20();  // compared: 0x45e970

    std::uint8_t         unk00[0xC];
    std::uint32_t        field0C;     // 0C
    std::uint8_t         unk10[0x10];
    AcquireSub20_45e970* sub20;       // 20
    std::uint64_t        field28;     // 28
    std::uint8_t         unk30[0x10];
    AcquireSub40_45e970* sub40;       // 40
};
static_assert(offsetof(BGSProcedureAcquireExecState, field0C) == 0xC, "field0C offset");
static_assert(offsetof(BGSProcedureAcquireExecState, sub20) == 0x20, "sub20 offset");
static_assert(offsetof(BGSProcedureAcquireExecState, field28) == 0x28, "field28 offset");
static_assert(offsetof(BGSProcedureAcquireExecState, sub40) == 0x40, "sub40 offset");
