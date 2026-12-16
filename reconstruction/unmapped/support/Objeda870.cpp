// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x17bc30, with placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Objeda870::Functioneda870, treated as adapted: shaped like NiPointer::~NiPointer and NiRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NGeda870b93280e include/RE/N/NiSmartPointer.h:75, src/RE/N/NiRefObject.cpp:28, MIT).
// 0xeda870 Objeda870::Functioneda870
#include "Objeda870.h"

// Releases the held reference and deletes the target when it was the last one.
void Objeda870::Functioneda870()
{
    Targeteda870* object = target;
    // Atomic: the target may be shared between threads.
    if (object && _InterlockedDecrement(&object->refCount) == 0) {
        delete object;
    }
}
