// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x27d200 TESObjectARMA::GetTextureCount
// Adapted bodies: none
#include "TESObjectARMA_27d200.h"

// Returns the element count of the indexed list form, or 0 when that entry is null.
std::int32_t TESObjectARMA::GetTextureCount(std::int32_t a_index)
{
    BGSListForm_27d200* const list = lists[a_index];
    return list != nullptr ? list->GetCount() : 0;
}
