// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// BSNavmesh, BSNavmesh::sub_1410D2E00: CRASHLOGGER_PDB(59818@2026.10.24)
// ScopedCtx11e5ef0, LocalObj11e5ef0, g_tlsMemCtx11e5ef0, Function124b440: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemCtx11e5ef0;

struct ScopedCtx11e5ef0
{
    explicit ScopedCtx11e5ef0(std::uint32_t a_tag)
    {
        prev = g_tlsMemCtx11e5ef0;
        g_tlsMemCtx11e5ef0 = a_tag;
    }

    ~ScopedCtx11e5ef0()
    {
        g_tlsMemCtx11e5ef0 = prev;
    }

    std::uint32_t prev;
};

class BSNavmesh;

struct LocalObj11e5ef0
{
    LocalObj11e5ef0();
    ~LocalObj11e5ef0();

    bool Function124b440(BSNavmesh* a_navmesh, void* a_arg1, void* a_arg2);

    std::uint8_t unk00[0x60];
};
static_assert(sizeof(LocalObj11e5ef0) == 0x60, "LocalObj11e5ef0 size");

class BSNavmesh
{
public:
    bool sub_1410D2E00(void* a_arg1, void* a_arg2);
};
