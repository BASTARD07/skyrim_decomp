// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x17bc30, with placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Obj981d10::Function981d10, treated as adapted: shaped like NiPointer::~NiPointer and NiRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG981d10b93280e include/RE/N/NiSmartPointer.h:75, src/RE/N/NiRefObject.cpp:28, MIT).
// 0x981d10 Obj981d10::Function981d10
#include "Obj981d10.h"

// Releases the held reference and deletes the target when it was the last one.
void Obj981d10::Function981d10()
{
    Target981d10* object = target;
    // Atomic: the target may be shared between threads.
    if (object && _InterlockedDecrement(&object->refCount) == 0) {
        delete object;
    }
}
