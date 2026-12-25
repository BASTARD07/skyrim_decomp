// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x43fca0 Function43fca0
// Adapted bodies: none.
#include "FreeFunction_43fca0.h"

// Downgrade LOD levels for entries past the active limit and trim the entry list to that limit.
void Function43fca0(Manager_43fca0* manager)
{
    std::uint32_t count = manager->entries.size;
    std::uint32_t limit = g_maxCount_43fca0 < count ? g_maxCount_43fca0 : count;
    float scaledThreshold = manager->threshold * 0.25f;

    for (std::uint32_t i = limit; i < count; ++i) {
        Entry_43fca0* entry = manager->entries.data[i];
        if (scaledThreshold <= entry->distance) {
            LodNode_43fca0* lod = entry->lodNode;
            if (lod) {
                std::int32_t maxLevel = static_cast<std::int32_t>(lod->preferredCount) - 1;
                std::uint32_t fallbackLevel = (!g_flagA_43fca0 && maxLevel != 0) ? 1u : 0u;
                std::uint32_t levelCount = lod->levelCount;
                if (fallbackLevel < levelCount) {
                    lod->currentLevel = static_cast<std::int32_t>(fallbackLevel);
                }
                if (g_flagB_43fca0 && maxLevel >= -1 && maxLevel < static_cast<std::int32_t>(levelCount)) {
                    lod->currentLevel = maxLevel;
                }
            }
        }
        count = manager->entries.size;
    }

    manager->entries.Resize(limit);
}
