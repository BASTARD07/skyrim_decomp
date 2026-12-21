// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1579050 BSShader::Function1579050
// Adapted bodies: none
#include "BSShader_1579050.h"

// Releases both entry arrays: each non-null entry payload is handed to its
// release helper together with the shared owner, then the slot is cleared.
// The bookkeeping counts are rewritten from the array counts afterwards.
void BSShader::Function1579050()
{
    if (unk50 != nullptr)
    {
        ShaderEntry* it = unk50;
        std::uint32_t n = unk34;
        while (n--)
        {
            if (it->unk08 != nullptr)
            {
                sub_14100FE80(&g_143331F40, it->unk00);
                it->unk08 = nullptr;
            }
            ++it;
        }
    }
    else
    {
        unk34 = 0;
    }
    {
        const std::uint32_t n = unk34;
        std::uint32_t& a = unk38;
        std::uint32_t& b = unk3c;
        a = n;
        b = n;
    }
    if (unk80 != nullptr)
    {
        ShaderEntry* it = unk80;
        std::uint32_t n = unk64;
        while (n--)
        {
            if (it->unk08 != nullptr)
            {
                sub_141010250(&g_143331F40, it->unk00);
                it->unk08 = nullptr;
            }
            ++it;
        }
    }
    else
    {
        unk64 = 0;
    }
    {
        const std::uint32_t n = unk64;
        std::uint32_t& a = unk68;
        std::uint32_t& b = unk6c;
        a = n;
        b = n;
    }
}
