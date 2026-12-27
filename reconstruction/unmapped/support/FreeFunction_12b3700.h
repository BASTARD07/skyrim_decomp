// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSTArray_destructor_or_remove::BSTArray_destructor_12b3700: GUESS(low)
// BSTArray_destructor_12b3700: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryManager {
    void EnsureInit(unsigned int* state);
    void Free(void* ptr, unsigned int align);
};

extern MemoryManager g_memoryManager;

extern unsigned int g_memoryManagerInitState;

extern "C" void** BSTArray_destructor_12b3700(void** a, void** b) noexcept;
