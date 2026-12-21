// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5d1820 MagicTarget::sub_140553220
// Adapted bodies: none
#include "MagicTarget_5d1820.h"

// Walks active effects from slot 0x07 and returns true if any passes both predicate helpers.
bool MagicTarget::sub_140553220(void* a_arg)
{
    ActiveEffectNode5d1820* node = Slot07();
    if (node == nullptr) {
        return false;
    }
    while (node->next != nullptr || node->item != nullptr) {
        ActiveEffect5d1820* const effect = node->item;
        if (effect != nullptr && effect->effect48->Function1489c0() && effect->Function5bc830(a_arg)) {
            return true;
        }
        node = node->next;
        if (node == nullptr) {
            break;
        }
    }
    return false;
}
