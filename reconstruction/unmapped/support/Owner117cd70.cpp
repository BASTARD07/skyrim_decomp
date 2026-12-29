// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x117cd70 Owner117cd70::Function117cd70
// CI hash: 0x117cd70 ?Function117cd70@Owner117cd70@@QEAAXXZ
// Adapted bodies: none
#include "Owner117cd70.h"

void Owner117cd70::Function117cd70()
{
    const Guard117c430 guard(lock888);
    if (pages8B0) {
        for (std::uint64_t i = count8B8; i; --i) {
            ReleasePage(i);
        }
        heap230.Free(pages8B0, count8B8 * sizeof(pages8B0[0]));
        pages8B0 = nullptr;
        count8B8 = 0;
    }
}
