// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd08590 bsresource_release_and_get_parent_d08590
// Adapted bodies: none
#include "FreeFunction_d08590.h"

// Implements bsresource_release_and_get_parent_d08590 matching the pinned binary behavior.
// bsresource_release_and_get_parent_d08590: GUESS(low)

extern "C" void bsresource_buffer_release_all(void* buffer, int32_t releaseCount);

// bsresource_release_and_get_parent_d08590: GUESS(low)
extern "C" void* bsresource_release_and_get_parent_d08590(void* resource) {
    char* resourceBytes = static_cast<char*>(resource);
    bsresource_buffer_release_all(resourceBytes + 0x40, -1);
    ParentSlot* parentSlot = reinterpret_cast<ParentSlot*>(resourceBytes + 0x20);
    if (*parentSlot != nullptr) {
        // volatile: interlocked intrinsic requires a volatile-qualified reference count pointer
        _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&(*parentSlot)->refCount_8), 1L);
    }
    return *parentSlot;
}
