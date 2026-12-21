// Source exposure: mixed (GMemoryHeap comes from the included header, which draws on community source; the rest from the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of 0xd1c9c0 (unmapped/support/Ownerd1c9c0_d1c9c0): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// 0xd30690 Ownerd30690::Cleard30690
// CI hash: 0xd30690 ?Cleard30690@Ownerd30690@@QEAAXXZ
// Adapted bodies: none.
#include "Ownerd30690_d30690.h"

// Destroys the value of every slot that is in use, frees the block through the global heap and clears the pointer.
void Ownerd30690::Cleard30690()
{
    if (table) {
        const std::uint64_t last = table->mask;
        for (std::uint64_t i = 0; i <= last; ++i) {
            Entryd30690& entry = table->entries[i];
            if (entry.key != ~std::uint64_t(1)) {
                entry.value.~Valued30690();
                entry.key = ~std::uint64_t(1);
            }
        }
        g_globalHeap3275ae0->Free(table);
        table = nullptr;
    }
}
