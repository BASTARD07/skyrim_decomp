// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd48810 Functiond48810
// Adapted bodies: none
#include "FreeFunction_d48810.h"

// Counts active entries in the container whose weight is below 0.01.
std::uint32_t Functiond48810(Containerd48810* container)
{
    std::uint32_t matched = 0;
    for (std::uint64_t i = 0; i < container->count; ++i) {
        if (container->data[i].item && container->data[i].item->IsActive() && container->data[i].item->weight < 0.01f) {
            ++matched;
        }
    }
    return matched;
}
