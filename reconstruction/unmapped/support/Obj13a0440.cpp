// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13a0440 Obj13a0440::Function13a0440
// CI hash: 0x13a0440 ?Function13a0440@Obj13a0440@@QEAAPEAEXZ
// Adapted bodies: none.
#include "Obj13a0440.h"

// guess: the last element; it lives in the inline storage while the heap pointer equals unk08
std::uint8_t* Obj13a0440::Function13a0440()
{
    if (unk00 != unk08) {
        return unk00 + (unk18 - 1) * 0x88;
    }
    return unk20 + (unk18 - 1) * 0x88;
}
