// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3b8b50 Function3b8b50
// Adapted bodies: none.
#include "FreeFunction_3b8b50.h"

// Deletes and clears both form arrays for every occupied entry in the scatter table.
void Function3b8b50(Owner_3b8b50* a_owner)
{
    Entry_3b8b50* const    end = a_owner->table10.End();
    Table_3b8b50::Iterator it = a_owner->table10.Begin();
    while (it.cur != end) {
        // NOTE: original checks the entry pointer before reading its value.
        if (it.cur != nullptr) {
            Pair_3b8b50* const pair = it.cur->value08;
            if (pair != nullptr) {
                const std::uint32_t count1 = pair->first00.size14;
                for (std::uint32_t i = 0u; i < count1; ++i) {
                    delete pair->first00.GetAt_24aee0(i);
                }
                pair->first00.RemoveAll();

                const std::uint32_t count2 = pair->second20.size14;
                for (std::uint32_t i = 0u; i < count2; ++i) {
                    delete pair->second20.GetAt_24aee0(i);
                }
                pair->second20.RemoveAll();
            }
        }
        ++it;
    }
}
