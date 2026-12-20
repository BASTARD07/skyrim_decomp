// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7ef6e0 Hazard::dtor_deleting
// CI hash: 0x7ef6e0 ??_GHazard@@UEAAPEAXI@Z
// Adapted bodies: none
#include "Hazard_7ef6e0.h"

#include <intrin.h>

inline bool NiRefObject::DecRefCount()
{
    // the count is shared between threads, so it changes atomically
    return _InterlockedExchangeAdd(&useCount, -1) == 1;
}

template <class T>
NiPointer<T>::~NiPointer()
{
    T* p = held;
    if (p && p->DecRefCount()) {
        p->DeleteThis();
    }
}

// The deleting destructor inlines both destructors, so they are defined here.
inline TESObjectREFR::~TESObjectREFR() {}

Hazard::~Hazard() {}
