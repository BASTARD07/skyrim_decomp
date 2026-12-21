// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5d4570 KeywordDispelFunctor::Visit_140555910
// Adapted bodies: none.
#include "KeywordDispelFunctor_5d4570.h"

// Dispels an active effect when it differs from sourceEffect08 and its base object has keyword10.
std::uint32_t KeywordDispelFunctor::Visit_140555910(ActiveEffect5d4570* a_effect)
{
    if (a_effect && a_effect->unk40 != sourceEffect08->unk40 && a_effect->GetBaseObject()) {
        if (a_effect->GetBaseObject()->keywordForm40.HasKeyword(keyword10)) {
            a_effect->Dispel(true);
        }
    }
    return 1;
}
