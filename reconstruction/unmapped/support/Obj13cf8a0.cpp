// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13cf8a0 Obj13cf8a0::Function13cf8a0
// CI hash: 0x13cf8a0 ?Function13cf8a0@Obj13cf8a0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj13cf8a0.h"

// guess: visits every element of the range, skipping a null slot
void Obj13cf8a0::Function13cf8a0()
{
    Element13cf8a0* const end = last;
    for (Element13cf8a0* element = first; element != end; ++element) {
        if (element) {
            element->Function13cf970();
        }
    }
}
