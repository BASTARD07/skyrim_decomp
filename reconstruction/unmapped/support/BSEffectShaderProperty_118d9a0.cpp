// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x118d9a0 BSEffectShaderProperty::UpdateActiveMode
// Adapted bodies: none
#include "BSEffectShaderProperty_118d9a0.h"

// Scans the mode stack from the end for a mode above 2, pops the last entry, and notifies target498 on mode change.
void BSEffectShaderProperty::UpdateActiveMode()
{
    if (modes728.count08 == 0u)
    {
        return;
    }

    std::int32_t nextMode = 0;
    for (std::int32_t idx = static_cast<std::int32_t>(modes728.count08) - 1; idx >= 0; --idx)
    {
        if (modes728.data00[idx] > 2)
        {
            nextMode = modes728.data00[idx];
            break;
        }
    }

    modes728.PopBack();

    if (nextMode != activeMode720)
    {
        activeMode720 = nextMode;
        if (guard490 != nullptr && locked4A0 == 0u)
        {
            float params[4] = { 1.0f, 1.0f, 1.0f, 1.0f };
            std::int32_t tableIndex = (static_cast<std::uint32_t>(nextMode) < 0xFu) ? nextMode : 0;
            target498->ApplyModeSlot(slots3D8[g_effectModeSlotTable[tableIndex]], params, -1);
        }
    }
}
