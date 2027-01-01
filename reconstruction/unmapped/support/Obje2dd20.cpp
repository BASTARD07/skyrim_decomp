// Source exposure: mixed (pinned image listing and project declarations).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xe2dd20 Obje2dd20::Functione2dd20
// Adapted bodies: none
// CI hash: 0xe2dd20 ?Functione2dd20@Obje2dd20@@QEAAIAEAUEntries@1@III@Z
#include "Obje2dd20.h"

// Pack the independent bounds, recording each displacement from the original position.
unsigned Obje2dd20::Functione2dd20(Entries& entries, unsigned begin, unsigned end, unsigned first)
{
    atlas.Clear();
    for (unsigned i = begin; i < end; ++i) {
        auto& entry = entries.data[i];
        if (entry.source != -1) {
            continue;
        }
        int width = static_cast<int>(ceilf(entry.right) - floorf(entry.left));
        int height = static_cast<int>(ceilf(entry.bottom) - floorf(entry.top));
        atlas.Add(static_cast<unsigned>(width), static_cast<unsigned>(height), i);
    }

    BuildAtlas_e848d0(&atlas);
    for (unsigned i = 0; i < atlas.ranges.count; ++i) {
        const auto& range = atlas.ranges[i];
        for (unsigned j = 0; j < range.count; ++j) {
            const auto& item = atlas.outItems[range.start + j];
            auto& entry = entries.data[static_cast<unsigned>(item.index)];
            float x = entry.left;
            float y = entry.top;
            entry.offsetX = item.x - x;
            entry.offsetY = item.y - y;
            entry.left = static_cast<float>(item.x);
            entry.top = static_cast<float>(item.y);
            entry.right = static_cast<float>(item.x + static_cast<unsigned>(ceilf(entry.right) - floorf(x)));
            entry.bottom = static_cast<float>(item.y + static_cast<unsigned>(ceilf(entry.bottom) - floorf(y)));
            entry.page = first + i;
        }
    }
    return first + static_cast<unsigned>(atlas.ranges.count);
}
