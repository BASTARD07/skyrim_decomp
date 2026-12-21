// Source exposure: mixed (GMemoryHeap comes from the included header, which draws on community source; the rest from the pinned image listing; names from the included bscore/MemoryContextImpl_d7d810.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd1c9c0 (unmapped/support/Ownerd1c9c0_d1c9c0): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// 0xd30690 Ownerd30690::Cleard30690
// CI hash: 0xd30690 ?Cleard30690@Ownerd30690@@QEAAXXZ
// Adapted bodies: none.
#include "Ownerd30690_d30690.h"

// The key of an empty entry.
constexpr std::uint64_t kEmptyKey = ~std::uint64_t(1);

// Destroys the value of every slot that is in use, frees the block through the global heap and clears the pointer.
void Ownerd30690::Cleard30690()
{
    if (table) {
        const std::uint64_t last = table->mask;
        for (std::uint64_t i = 0; i <= last; ++i) {
            Entryd30690& entry = table->entries[i];
            if (entry.key != kEmptyKey) {
                entry.value.~Valued30690();
                entry.key = kEmptyKey;
            }
        }
        g_globalHeap3275ae0->Free(table);
        table = nullptr;
    }
}
