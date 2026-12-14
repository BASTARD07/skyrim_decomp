// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from pinned-image observations and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x116f480 BSScaleformExternalTexture::ReleaseTexture
// Adapted bodies: none
#include "BSScaleformExternalTexture_116f480.h"

// Unregister the external texture from Scaleform, drop the texture reference, and clear its path.
void BSScaleformExternalTexture::ReleaseTexture()
{
    if (gamebryoTexture.ptr != nullptr || filePath.HasValue()) {
        g_scaleformManager->loader->RemoveTexture(this);
    }

    gamebryoTexture = nullptr;
    filePath = nullptr;
}
