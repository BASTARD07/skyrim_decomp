// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureWanderExecState::sub_140432E50: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureWanderExecState, TargetDesc_494ec0, Target_494ec0, Function495370, Function495d10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TargetDesc_494ec0
{
    std::uint8_t unk00[0xF8];  // 00
    void* handler;             // F8
};
static_assert(offsetof(TargetDesc_494ec0, handler) == 0xF8, "TargetDesc_494ec0::handler offset");

struct Target_494ec0
{
    TargetDesc_494ec0* desc;   // 00
    std::uint8_t unk08[0x2C];  // 08
    std::uint32_t state;       // 34
};
static_assert(offsetof(Target_494ec0, state) == 0x34, "Target_494ec0::state offset");

class BGSProcedureWanderExecState;
void Function495370(BGSProcedureWanderExecState* a_self, Target_494ec0** a_arg, void* a_context);
void Function495d10(BGSProcedureWanderExecState* a_self, Target_494ec0** a_arg, void* a_context);

class BGSProcedureWanderExecState
{
public:
    void sub_140432E50(Target_494ec0** a_arg, void* a_context);  // compared: 0x494ec0
};
