// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1378be0 Obj1378be0::Function1378be0
// CI hash: 0x1378be0 ?Function1378be0@Obj1378be0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj1378be0.h"

// guess: visits every element of the range, skipping a null slot
void Obj1378be0::Function1378be0()
{
    Element1378be0* const end = last;
    for (Element1378be0* element = first; element != end; ++element) {
        if (element) {
            element->Function12dc260();
        }
    }
}
