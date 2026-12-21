// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xedaa90 BSResource::CacheDrive__dtor
// CI hash: 0xedaa90 ??_GCacheDrive@BSResource@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSResource_edaa90.h"

// Emission helper so the compiler emits the vftable and deleting destructor.
BSResource::CacheDrive::CacheDrive()
{
}

// Decrements and releases the shared drive state if present, then unmounts the base location.
BSResource::CacheDrive::~CacheDrive()
{
    CacheDriveState* current = state;
    if (current != nullptr) {
        // Atomically decrement the shared state reference count before releasing it.
        if (_InterlockedDecrement(&current->refCount) == 0) {
            delete current;
        }
    }
}
