// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeac850 Functioneac850
// Adapted bodies: none

#include "FreeFunction_eac850.h"

// Allocates a block with 4-byte alignment through the global virtual allocator.
static void* AllocateBlock_eac850(std::size_t sizeInBytes) {
    std::size_t alignment = 4;
    std::size_t allocSize = (sizeInBytes != 0) ? sizeInBytes : 1;
    return (*gAllocator_eac850)->Allocate(allocSize, alignment, 5, false, nullptr, -1, nullptr);
}

// Reallocates an existing block with 4-byte alignment through the global virtual allocator.
static void* ReallocateBlock_eac850(void* memory, std::size_t sizeInBytes) {
    Allocator_eac850* allocator = *gAllocator_eac850;
    std::size_t alignment = 4;
    return allocator->Reallocate(memory, sizeInBytes, alignment, 6, false,
        static_cast<std::size_t>(-1), nullptr, -1, nullptr);
}

// Realloc-style wrapper that frees when sizeInBytes is zero, allocates when memory is null,
// and otherwise reallocates through the global virtual allocator.
void* Functioneac850(void* memory, std::size_t sizeInBytes) {
    if (sizeInBytes == 0 && memory != nullptr) {
        (*gAllocator_eac850)->Deallocate(memory, 9, static_cast<std::size_t>(-1));
        return nullptr;
    }

    if (memory == nullptr) {
        return AllocateBlock_eac850(sizeInBytes);
    }

    return ReallocateBlock_eac850(memory, sizeInBytes);
}
