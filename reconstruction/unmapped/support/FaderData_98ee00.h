// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FaderData: CRASHLOGGER_PDB(59818@2026.10.24)
// FaderData::sub_1408D7790, CtxHolder_98ee00, MgrA_98ee00, MgrB_98ee00, g_mgrA_98ee00, g_mgrB_98ee00, g_ctxHolder_98ee00, CheckA, CheckB, Dispatch: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CtxHolder_98ee00
{
    std::uint8_t unk00[0xC0];  // 00
    std::uint8_t subC0;        // C0
};
static_assert(offsetof(CtxHolder_98ee00, subC0) == 0xC0, "CtxHolder_98ee00::subC0 offset");

class FaderData;

struct MgrA_98ee00
{
    bool CheckA(void* a_ctx);  // external: 0x1169530
};

struct MgrB_98ee00
{
    bool CheckB(void* a_ctx, std::uint32_t a_flag);                   // external: 0x116e0d0
    void Dispatch(void* a_ctx, std::uint32_t a_enabled, FaderData* a_fader);  // external: 0x1b47f0
};

extern MgrA_98ee00* g_mgrA_98ee00;
extern MgrB_98ee00* g_mgrB_98ee00;
extern CtxHolder_98ee00* g_ctxHolder_98ee00;

class FaderData
{
public:
    void sub_1408D7790();  // compared: 0x98ee00
};
