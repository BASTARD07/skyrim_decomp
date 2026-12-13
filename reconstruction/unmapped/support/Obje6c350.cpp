// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe6c350 Obje6c350::~Obje6c350
// CI hash: 0xe6c350 ??1Obje6c350@@UEAA@XZ
// Adapted bodies: none.
#include "Obje6c350.h"

// Built without exception handling (the recipe line): with it, the destructor gets an unwind frame the
// target does not have.

Obje6c350::~Obje6c350()
{
    if (unk28 != nullptr)
    {
        Calleecf3270(unk28);
    }
}
