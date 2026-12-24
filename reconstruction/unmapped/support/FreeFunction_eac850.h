// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Allocator_eac850, gAllocator_eac850, Functioneac850: GUESS(low)
#pragma once

#include <cstddef>

struct Allocator_eac850 {
    virtual ~Allocator_eac850() = default;
    virtual void* Allocate(std::size_t& sizeInBytes, std::size_t& alignment, int eventType,
        bool provideAccurateSize, const char* file, int line, const char* function) = 0;
    virtual void Deallocate(void* memory, int eventType, std::size_t sizeInBytes) = 0;
    virtual void* Reallocate(void* memory, std::size_t& sizeInBytes, std::size_t& alignment,
        int eventType, bool provideAccurateSize, std::size_t sizeCurrent, const char* file,
        int line, const char* function) = 0;
};

extern Allocator_eac850** gAllocator_eac850;

void* Functioneac850(void* memory, std::size_t sizeInBytes);
