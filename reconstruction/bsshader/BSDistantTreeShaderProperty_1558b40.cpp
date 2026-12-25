// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; the lock and the pass list are Skyrim's own.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142880000_9_o2.cpp:63
// 0x1558b40 BSDistantTreeShaderProperty::~BSDistantTreeShaderProperty
// Adapted bodies: the texture release in ~BSDistantTreeShaderProperty follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "BSDistantTreeShaderProperty_1558b40.h"

// Drops the texture, then gives the render passes back while this thread's render context is locked.
BSDistantTreeShaderProperty::~BSDistantTreeShaderProperty()
{
    for (std::uint32_t i = 0; i < kTextureCount; ++i) {
        m_spTextures[i] = nullptr;
    }

    BSSpinLockGuard locker(*GetThreadRenderContextLock());
    passes.Clear();
}
