// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from pinned-image observations and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header generated/crashlogger_pdb/types/NiTexture.h for NiTexture.
// NiSourceTexture, rendererTexture, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSourceTexture::sub_1412F5840: CRASHLOGGER_PDB(59818@2026.10.24)
// RendererTexture, SamplerSettings, RendererShadowState, BitSet32, g_rendererShadowState, g_defaultSourceTexture, resourceView, mode, psResourceModifiedBits, psSamplerModifiedBits, psSamplerModes, psResourceViews, unknown00, unknown00C, unknown0FC, unknown40, unknown51, unknown52, unknown54: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "generated/crashlogger_pdb/types/NiTexture.h"

class NiSourceTexture;

struct RendererTexture
{
    std::uint8_t unknown00[0x10];  // 00
    void*        resourceView;     // 10
};

struct SamplerSettings
{
    std::uint8_t  unknown00[0x70];  // 00
    std::uint32_t mode;             // 70
};

struct BitSet32
{
    struct Reference
    {
        BitSet32*   owner;
        std::size_t pos;

        Reference& operator=(bool a_val) noexcept
        {
            owner->Set(pos, a_val);
            return *this;
        }
    };

    void Set(std::size_t a_pos, bool a_val = true) noexcept
    {
        if (a_val) {
            bits |= 1u << (a_pos % 32);
        } else {
            bits &= ~(1u << (a_pos % 32));
        }
    }

    Reference operator[](std::size_t a_pos) noexcept
    {
        return Reference{ this, a_pos };
    }

    std::uint32_t bits;
};

struct RendererShadowState
{
    std::uint8_t  unknown00[0x04];         // 000
    BitSet32      psResourceModifiedBits;  // 004
    BitSet32      psSamplerModifiedBits;   // 008
    std::uint8_t  unknown00C[0xB0];        // 00C
    std::uint32_t psSamplerModes[16];      // 0BC
    std::uint8_t  unknown0FC[0x44];        // 0FC
    void*         psResourceViews[16];     // 140
};
static_assert(offsetof(RendererShadowState, psResourceModifiedBits) == 0x004, "psResourceModifiedBits offset");
static_assert(offsetof(RendererShadowState, psSamplerModifiedBits) == 0x008, "psSamplerModifiedBits offset");
static_assert(offsetof(RendererShadowState, psSamplerModes) == 0x0BC, "psSamplerModes offset");
static_assert(offsetof(RendererShadowState, psResourceViews) == 0x140, "psResourceViews offset");

extern RendererShadowState g_rendererShadowState;
extern NiSourceTexture*    g_defaultSourceTexture;

class NiSourceTexture : public NiTexture
{
public:
    static void sub_1412F5840(const NiSourceTexture* a_texture, const SamplerSettings* a_settings);  // compared: 0x154cc50

    void*            unknown40;        // 40
    RendererTexture* rendererTexture;  // 48
    std::uint8_t     flags;            // 50
    std::uint8_t     unknown51;        // 51
    std::uint16_t    unknown52;        // 52
    std::uint32_t    unknown54;        // 54
};
static_assert(sizeof(NiSourceTexture) == 0x58, "NiSourceTexture size");
static_assert(offsetof(NiSourceTexture, rendererTexture) == 0x48, "rendererTexture offset");
