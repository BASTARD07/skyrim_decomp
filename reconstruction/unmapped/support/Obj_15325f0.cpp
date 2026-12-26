// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15325f0 Obj_15325f0::Function15325f0
// Adapted bodies: none
#include "Obj_15325f0.h"

// Releases and deletes both node slots on the object.
void Obj_15325f0::Function15325f0()
{
    if (unk78->unk00 != nullptr) {
        if (unk78->unk10 != nullptr) {
            unk78->unk10->Release();
        }
        if (unk78->unk08 != nullptr) {
            unk78->unk08->Release();
        }
        unk78->unk00->Release();
    }
    delete unk78;
    unk78 = nullptr;

    if (unk80->unk00 != nullptr) {
        if (unk80->unk10 != nullptr) {
            unk80->unk10->Release();
        }
        if (unk80->unk08 != nullptr) {
            unk80->unk08->Release();
        }
        unk80->unk00->Release();
    }
    delete unk80;
    unk80 = nullptr;
}
