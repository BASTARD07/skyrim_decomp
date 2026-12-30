// Source exposure: mixed (the pinned image listing; through ClassDict_c62960.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc62960 ClassDict_c62960::Clear
// Adapted bodies: none
#include "ClassDict_c62960.h"

// Gives a block back to the heap of the calling thread.
inline void Scope_c62960::operator delete(void* a_ptr, std::size_t a_size)
{
    static_cast<ThreadRouter_c62960*>(TlsGetValue(g_threadMemorySlot325a844))->heap->BlockFree(a_ptr, static_cast<std::int32_t>(a_size));
}

// Gives up the names of the classes and the scopes, and leaves the dictionary without a name.
void ClassDict_c62960::Clear()
{
    hkMemoryAllocator& allocator = *world->allocator;
    DestructElements(entries._data, entries._size);
    ClearAndDeallocate(entries, allocator);
    for (std::int32_t i = 0; i < scopes._size; ++i) {
        Scope_c62960* scope = scopes._data[i];
        ClearAndDeallocate(scope->items, allocator);
        delete scope;
    }
    ClearAndDeallocate(scopes, allocator);
    name.Assign(&g_emptyObject20c8b40);
}
