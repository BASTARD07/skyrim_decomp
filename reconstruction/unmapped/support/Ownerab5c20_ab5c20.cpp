// Source exposure: mixed (the pinned image listing; bshavok/hkBool.h, which draws on CrashLogger PDB layout and sibling decompilations; unmapped/support/hkbCharacterSetup_afffe0.h, which draws on community declarations and CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab5c20 Ownerab5c20::Functionab5c20
// Adapted bodies: none.
// CI hash: 0xab5c20 ?Functionab5c20@Ownerab5c20@@QEAA?AUhkBool@@XZ
#include "Ownerab5c20_ab5c20.h"
#include "hkbCharacterSetup_afffe0.h"

// Walks every slot index up to the mask; for each used slot it probes from the position the key gives until a slot with the same key and an equal value string is found. Returns true.
// NOTE: original never returns false; a slot the probe cannot find again keeps it running.
hkBool Ownerab5c20::Functionab5c20()
{
    for (std::int32_t i = 0; i <= hashMask; ++i) {
        std::uint64_t key = slots[i].key;
        if (key != kEmptyKeyab5c20) {
            const char* value = slots[i].value;
            std::uint64_t probe = hashMask & key;
            while (slots[probe].key != key || hkString::strCmp(value, slots[probe].value) != 0) {
                probe = (probe + 1) & hashMask;
            }
        }
    }
    return true;
}
