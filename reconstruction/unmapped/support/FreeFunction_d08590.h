// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// bsresource_release_and_get_parent_d08590: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefCountedParent {
    void* vtable_0;
    int32_t refCount_8;
};

// volatile: the parent pointer is swapped by other threads while the reference count is bumped
typedef RefCountedParent* volatile ParentSlot;

extern "C" void* bsresource_release_and_get_parent_d08590(void* resource);
