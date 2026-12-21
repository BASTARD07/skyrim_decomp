// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureTreeRandomExecState, BGSProcedureTreeRandomExecState::sub_14042AA10: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadBuffer48c980, IntArray48c980, Function48b260, LoadDataEndian, ReadUInt32, Function48d360, field10, array18, data, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct LoadBuffer48c980
{
    void LoadDataEndian(void* a_dst, std::uint32_t a_count, std::uint32_t a_elemSize);
    std::uint32_t ReadUInt32();
};

struct IntArray48c980
{
    void Function48d360(std::uint32_t a_count);

    std::uint32_t* data;
};

class BGSProcedureTreeRandomExecState
{
public:
    void Function48b260(LoadBuffer48c980* a_buf);
    void sub_14042AA10(LoadBuffer48c980* a_buf);

    std::uint8_t unk00[0x10];
    std::uint32_t field10;
    IntArray48c980 array18;
};
static_assert(offsetof(BGSProcedureTreeRandomExecState, field10) == 0x10, "BGSProcedureTreeRandomExecState::field10 offset");
static_assert(offsetof(BGSProcedureTreeRandomExecState, array18) == 0x18, "BGSProcedureTreeRandomExecState::array18 offset");
