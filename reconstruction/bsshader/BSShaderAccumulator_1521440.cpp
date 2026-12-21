// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1521440 BSShaderAccumulator::UpdateSunOcclusionTestResult
// Adapted bodies: none
#include "BSShaderAccumulator_1521440.h"

// Polls a pending sun occlusion query slot and updates its visibility fraction and pixel count.
void BSShaderAccumulator::UpdateSunOcclusionTestResult(std::uint32_t index)
{
    if (index >= 3) {
        return;
    }

    if (!sunOcclusionTests[index].pending) {
        return;
    }

    void* query = sunOcclusionTests[index].query;
    if (!query) {
        return;
    }

    std::uint32_t pixels = gSunOcclusionRenderer.QueryOcclusionPixels(query, false, true);
    if (pixels == 0xFFFFFFFFu) {
        return;
    }

    if (pixels == 0) {
        sunOcclusionTests[index].percent = 1.0f;
    } else {
        sunOcclusionTests[index].percent = 1.0f - static_cast<float>(pixels > 1500u ? 1500u : pixels) * (1.0f / 1500.0f);
    }
    sunOcclusionTests[index].pixelCount = pixels;
    sunOcclusionTests[index].pending = false;
}
