// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x992200 TESObjectREFR::Function992200
// CI hash: 0x992200 ?Function992200@TESObjectREFR@@QEAAXXZ
#include "TESObjectREFR_992200.h"

void TESObjectREFR::Function992200()
{
    std::uint32_t priority;
    if (this) {
        if (!Function2ffa40()) {
            return;
        }
        const std::uint8_t type = holder->unkE0;
        if (static_cast<std::uint8_t>(type - 1) > 4 && type != 7) {
            return;
        }
        priority = 1;
    } else {
        priority = 3;
    }
    Callee992200(g_992200_0, g_992200_1 + 0x168, priority, 0);
}
