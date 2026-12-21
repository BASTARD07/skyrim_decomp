// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureEatExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureEatExecState::sub_1404031C0, TESForm, TESBoundObject, BGSLoadGameBuffer_464c30, ReadFormID, LoadDataEndian, LookupByID, target, field10, field14, field15: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();
    static TESForm* LookupByID(std::uint32_t a_id);  // external: 0x1e5860
};

class TESBoundObject : public TESForm
{
};

struct BGSLoadGameBuffer_464c30
{
    void ReadFormID(std::uint32_t* a_out);                                      // external: 0x637ab0
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_n); // external: 0x637e70
};

class BGSProcedureEatExecState
{
public:
    void sub_1404031C0(BGSLoadGameBuffer_464c30* a_buf);  // compared: 0x464c30

    std::uint8_t unk00[0x08];   // 00
    TESBoundObject* target;     // 08
    std::uint32_t field10;      // 10
    std::uint8_t field14;       // 14
    std::uint8_t field15;       // 15
};
static_assert(offsetof(BGSProcedureEatExecState, target) == 0x08, "target offset");
static_assert(offsetof(BGSProcedureEatExecState, field10) == 0x10, "field10 offset");
static_assert(offsetof(BGSProcedureEatExecState, field14) == 0x14, "field14 offset");
static_assert(offsetof(BGSProcedureEatExecState, field15) == 0x15, "field15 offset");
