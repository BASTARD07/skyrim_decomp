// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x126e210 Obj126e210::Function126e210
// CI hash: 0x126e210 ?Function126e210@Obj126e210@@QEAAXXZ
// Adapted bodies: none.
#include "Obj126e210.h"

// guess: visits every element of the range, skipping a null slot
void Obj126e210::Function126e210()
{
    Element126e210* const end = last;
    for (Element126e210* element = first; element != end; ++element) {
        if (element) {
            element->Function126e8c0();
        }
    }
}
