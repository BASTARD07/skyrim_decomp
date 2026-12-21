// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xf7e000 NiTPointerMap_char__NiPointer_NiSequence__::free_value
// Adapted bodies: none
#include "NiTPointerMap_char__NiPointer_NiSequence___f7e000.h"

// Releases the map entry's smart pointer and returns the 0x18-byte entry to the memory manager.
void NiTPointerMap_char__NiPointer_NiSequence__::free_value(MapItemF7e000* item)
{
    NiRefObjectF7e000* obj = item->value;
    if (obj != nullptr) {
        item->value = nullptr;
        // Atomically decrement object reference count
        if (_InterlockedDecrement(&obj->refCount) == 0) {
            obj->DeleteThis();
        }
    }
    LeafForward15a743c(item, sizeof(MapItemF7e000));
}
