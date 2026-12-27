// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSContainer_find_and_release_entry::container_15e3ad0: GUESS(low)
// container_15e3ad0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>
#include <intrin.h>

struct BSContainerStorage
{
    void** first;  // offset 00
    void** last;   // offset 08
};

struct BSRefCountedObject
{
    void* vtable;   // offset 00
    long refCount;  // offset 08
};

struct BSRefSlot
{
    BSRefCountedObject* object;  // offset 00
};

extern "C" void container_15e3ad0(void* a_context, BSContainerStorage* a_container, std::uint32_t a_mode);
