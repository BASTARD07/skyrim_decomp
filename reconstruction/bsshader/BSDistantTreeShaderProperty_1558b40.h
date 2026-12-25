// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: declarations follow the community headers and the cited sibling class; offsets come from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142880000_8_o2.cpp:333
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142880000_9_o2.cpp:63
// BSDistantTreeShaderProperty, BSDistantTreeShaderProperty::~BSDistantTreeShaderProperty, instanceCount: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// m_spTextures, NiSourceTexture: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetThreadRenderContextLock: CRASHLOGGER_PDB(59818@2026.10.24)
// kTextureCount: GUESS(low)
// renderDepthPass: GUESS(low); the name of the merged unit bsshader/BSDistantTreeShaderProperty_1558dd0
// passes: GUESS(low); a render pass list like the two of the base class
// Adapted bodies: none in this file; the included headers name theirs
#pragma once

#include "bscore/BSTEventSource_cf2b60.h"
#include "bsshader/BSShaderProperty_14e7640.h"

// The lock of the render context this thread uses.
BSSpinLock* GetThreadRenderContextLock();  // callee at 0x1555990

class NiSourceTexture : public NiTexture
{
};

// The look of the far trees that are drawn as instances of one picture.
class BSDistantTreeShaderProperty : public BSShaderProperty
{
public:
    ~BSDistantTreeShaderProperty() override;  // compared: 0x1558b40

    static constexpr std::uint32_t kTextureCount = 1;

    std::uint32_t              instanceCount;                // 88
    NiPointer<NiSourceTexture> m_spTextures[kTextureCount];  // 90
    BSRenderPass*              renderDepthPass;              // 98
    RenderPassArray            passes;                       // A0
};
static_assert(sizeof(BSDistantTreeShaderProperty) == 0xB0, "BSDistantTreeShaderProperty size");
