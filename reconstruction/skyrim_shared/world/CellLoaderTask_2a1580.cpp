// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2a1580 CellLoaderTask::Cancel
// CI hash: 0x2a1580 ?Cancel@CellLoaderTask@@UEAAXXZ
// Adapted bodies: none
#include "CellLoaderTask_2a1580.h"

// Reload by entry or by coordinates, then release the entry if the registry contains it.
void CellLoaderTask::Cancel()
{
    TaskEntry* current = entry;
    if (useEntry) {
        loader->LoadByEntry(current->unk14);
    } else {
        loader->LoadByCoord(coordX, coordY);
    }
    if (current && gTaskRegistry->Contains(current, false)) {
        gTaskReleaser->Release(current);
    }
}
