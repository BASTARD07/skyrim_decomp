// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc669b0 (unmapped/support/Ownerc669b0_c669b0): source copied, names replaced by placeholders; declarations added where its code needs them.
// 0xc66ab0 Ownerc66ab0::Functionc66ab0
// Adapted bodies: none.
// CI hash: 0xc66ab0 ?Functionc66ab0@Ownerc66ab0@@QEBA_JAEBUKeyc66ab0@@@Z
#include "Ownerc66ab0_c66ab0.h"

// Hashes the first word, then probes forward until the key or an empty slot is found; returns the slot of the key,
// or mask + 1 when it is missing.
// NOTE: original skips the probe when the mask is 0, so a one-slot table reports every key as missing.
std::int64_t Ownerc66ab0::Functionc66ab0(const Keyc66ab0& a_key) const
{
    if (mask > 0) {
        std::uint32_t probe = static_cast<std::uint32_t>(a_key.first >> 4) * 0x9e3779b1u & static_cast<std::uint32_t>(mask);
        std::uint32_t slot = probe;
        while (entries[slot].key.first != 0xffffffffffffffffull) {
            const Entryc66ab0* entry = &entries[slot];
            if (entry->key.first == a_key.first && entry->key.second == a_key.second) {
                return slot;
            }
            probe = (probe + 1) & static_cast<std::uint32_t>(mask);
            slot = probe;
        }
    }
    return mask + 1;
}
