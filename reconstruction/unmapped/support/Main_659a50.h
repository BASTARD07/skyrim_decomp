// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Main::sub_1405B3B80: CRASHLOGGER_PDB(59818@2026.10.24)
// Main, ScopedCtx_147420, g_tlsMemCtx, Function4d45c0, Function11f3950: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemCtx;

void* Function4d45c0();
void Function11f3950(void* a_obj, void* a_arg);

struct ScopedCtx_147420
{
    explicit ScopedCtx_147420(std::uint32_t a_tag)
    {
        prev = g_tlsMemCtx;
        g_tlsMemCtx = a_tag;
    }

    ~ScopedCtx_147420()
    {
        g_tlsMemCtx = prev;
    }

    std::uint32_t prev;  // 00
};

class Main
{
public:
    void sub_1405B3B80(void* a_arg);  // compared: 0x659a50

    std::uint8_t unk00[0x16];  // 00
    bool skipFlag;             // 16
};
static_assert(offsetof(Main, skipFlag) == 0x16, "Main::skipFlag offset");
