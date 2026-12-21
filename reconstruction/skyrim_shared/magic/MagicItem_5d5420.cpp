// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from binary analysis.
// 0x5d5420 MagicItem::Function5d5420
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "MagicItem_5d5420.h"

// Checks whether a magic item is an instant fire-and-forget spell for the given casting source.
bool MagicItem::Function5d5420(MagicItem* item, std::int32_t castingSource)
{
    if (!item) {
        return false;
    }

    switch (item->GetSpellType()) {
    case 0:
    case 3:
    case 5:
        break;
    case 6:
    case 12:
        if (item->GetCastingType() == 0 || castingSource == 3) {
            return false;
        }
        break;
    default:
        return false;
    }

    return item->GetChargeTime() == 0.0f && item->GetCastingType() == 1;
}
