// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: only the older compiler widens the byte result again on every path of the search, as the image does.
// 0xd278d0 GetTypeSlot_d278d0
// Adapted bodies: none
#include "TypeSlot_d278d0.h"

// Turns a type into its number, then looks the number up; an unknown type has the slot kUnknownSlot.
std::uint32_t GetTypeSlot_d278d0(const TypeKey_d278d0* a_key)
{
    std::uint32_t type;
    if (a_key->value <= kLastFlag_d278d0) {
        type = static_cast<std::uint8_t>(BitCount_d278d0(a_key->value));
    } else {
        type = a_key->value - (kLastFlag_d278d0 * 2 - 0x19);
    }
    if (type >= 1 && type <= kTypeCount_d278d0) {
        return g_typeSlots_d278d0[type];
    }
    return kUnknownSlot_d278d0;
}
