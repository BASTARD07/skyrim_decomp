// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x126e350 Obj126e350::Function126e350
// CI hash: 0x126e350 ?Function126e350@Obj126e350@@QEAAXXZ
// Adapted bodies: none.
#include "Obj126e350.h"

// guess: visits every element of the range, skipping a null slot
void Obj126e350::Function126e350()
{
    Element126e350* const end = last;
    for (Element126e350* element = first; element != end; ++element) {
        if (element) {
            element->Function126ef60();
        }
    }
}
