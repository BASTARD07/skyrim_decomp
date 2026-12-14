// Source exposure: binary-analysis (the pinned image listing); public name from the community PDB index.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x151700 MagicItem::sub_1401019B0
// Adapted bodies: none.
#include "MagicItem_151700.h"

// Releases every element of the effect array and then the array's own block. The order the body
// performs is fixed: per element a release call followed by a sized free, then the block release
// and the count reset, both of which only run while the block pointer is still non-null.
void MagicItem::sub_1401019B0()
{
    for (std::uint32_t i = 0; i < effects.count; ++i)
    {
        void* const item = effects.data[i];
        if (item != nullptr)
        {
            Callee148380(item);
            Callee15a743c(item, 0x28);
        }
    }

    if (effects.data == nullptr)
    {
        return;
    }

    MagicItemEffects* const fx = &effects;
    Calleece0ed0(&fx->data);
    fx->count = 0;
}
