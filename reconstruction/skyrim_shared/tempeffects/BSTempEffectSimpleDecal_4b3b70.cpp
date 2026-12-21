// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b3b70 BSTempEffectSimpleDecal::Function4b3b70
// Adapted bodies: none
#include "BSTempEffectSimpleDecal_4b3b70.h"

int BSTempEffectSimpleDecal::Function4b3b70()
{
    if (!unk38)
        return 2;

    std::uint32_t result = static_cast<std::uint32_t>(
        g_renderContext3331f40.PollOcclusionQuery(unk38, false, false));
    unk40 = result;
    if (result >= 0xFFFFFFFFu)
        return 2;

    int visible;
    if (result == 0)
        visible = 1;
    else
        visible = 0;

    g_renderContext3331f40.Function10106a0(unk38);
    unk38 = nullptr;
    return visible;
}
