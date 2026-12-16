// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x46e260, with placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Obj48d8e0::~Obj48d8e0, treated as adapted: shaped like NiPointer::~NiPointer and NiRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG48d8e0b93280e include/RE/N/NiSmartPointer.h:75, src/RE/N/NiRefObject.cpp:28, MIT).
// 0x48d8e0 Obj48d8e0::~Obj48d8e0
#include "Obj48d8e0.h"

// Releases the held reference and deletes the target when it was the last one.
Obj48d8e0::~Obj48d8e0()
{
    Target48d8e0* object = target;
    // Atomic: the target may be shared between threads.
    if (object && _InterlockedDecrement(&object->refCount) == 0) {
        delete object;
    }
}
