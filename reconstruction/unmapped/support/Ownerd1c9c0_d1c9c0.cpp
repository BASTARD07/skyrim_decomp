// Source exposure: mixed (GMemoryHeap comes from the included header, which draws on community source; the rest from the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction written from the pinned image listing.
// 0xd1c9c0 Ownerd1c9c0::Cleard1c9c0
// CI hash: 0xd1c9c0 ?Cleard1c9c0@Ownerd1c9c0@@QEAAXXZ
// Adapted bodies: none.
#include "Ownerd1c9c0_d1c9c0.h"

// Destroys the value of every slot that is in use, frees the block through the global heap and clears the pointer.
void Ownerd1c9c0::Cleard1c9c0()
{
    if (table) {
        const std::uint64_t last = table->mask;
        for (std::uint64_t i = 0; i <= last; ++i) {
            Entryd1c9c0& entry = table->entries[i];
            if (entry.key != ~std::uint64_t(1)) {
                entry.value.~Valued1c9c0();
                entry.key = ~std::uint64_t(1);
            }
        }
        g_globalHeap3275ae0->Free(table);
        table = nullptr;
    }
}
