// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1211840 Function1211840
// Adapted bodies: none.
#include "FreeFunction_1211840.h"

// Allocates storage from the game memory manager, initializing it on first use.
void* operator new(std::size_t size)
{
    if (MemMgrGuard_369ac98 != 2u) {
        MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
    }
    return MemMgrAlloc_cde250(MemMgrInst_369a810, size, 0u, false);
}

// Allocates a new sequential ID and appends it to the key's ID array, creating the array if absent.
std::uint32_t Function1211840(Manager_1211840* self, void* key)
{
    std::uint32_t result = 0xFFFFFFFFu;
    if (key != nullptr) {
        UIntArray_1211840* arr = self->table70.Find(key);
        if (arr == nullptr) {
            arr = new UIntArray_1211840(1u);
            self->table70.Insert(key, arr);
        }

        result = self->nextId98++;
        arr->PushBack(result);
    }

    return result;
}
