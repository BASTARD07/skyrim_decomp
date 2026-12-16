// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x7e8670, with placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Obj7fc230::Function7fc230, treated as adapted: shaped like NiPointer::~NiPointer and NiRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG7fc230b93280e include/RE/N/NiSmartPointer.h:75, src/RE/N/NiRefObject.cpp:28, MIT).
// 0x7fc230 Obj7fc230::Function7fc230
#include "Obj7fc230.h"

// Hands the target to the manager, then drops the held reference.
void Obj7fc230::Function7fc230()
{
    if (target) {
        g_manager7fc230->Use(target);
        Target7fc230* object = target;
        if (object) {
            target = nullptr;
            // Atomic: the target may be shared between threads.
            if (_InterlockedDecrement(&object->refCount) == 0) {
                object->DeleteThis();
            }
        }
    }
}
