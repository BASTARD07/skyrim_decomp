// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x222a20 Obj_222a20::`scalar deleting destructor'
// CI hash: 0x222a20 ??_GObj_222a20@@QEAAPEAXI@Z
// Adapted bodies: none
#include "FreeFunction_222a20.h"

// Deletes obj30, clears pointer fields, and releases all reference-counted elements in arr00 and arr18.
Obj_222a20::~Obj_222a20()
{
    delete obj30;
    obj30 = nullptr;
    ptr38 = nullptr;
    for (std::uint32_t i = 0; i < arr00.size; ++i) {
        arr00[i] = nullptr;
    }
    for (std::uint32_t i = 0; i < arr18.size; ++i) {
        arr18[i] = nullptr;
    }
}

// Emits the scalar deleting destructor for Obj_222a20, releasing owned elements, destroying both arrays, and freeing memory.
void DeleteObj_222a20(Obj_222a20* a_object)  // emission helper, not compared
{
    delete a_object;
}
