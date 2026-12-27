// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12b3700 BSTArray_destructor_or_remove::BSTArray_destructor_12b3700
// Adapted bodies: none
#include "FreeFunction_12b3700.h"

// Implements BSTArray_destructor_or_remove::BSTArray_destructor_12b3700 matching the pinned binary behavior.
static inline void ReleaseMemory(void* ptr) noexcept {
    if (g_memoryManagerInitState != 2) {
        g_memoryManager.EnsureInit(&g_memoryManagerInitState);
    }
    g_memoryManager.Free(ptr, 0);
}

extern "C" void** BSTArray_destructor_12b3700(void** a, void** b) noexcept {
    if (a != b) {
        void* moved = *b;
        *b = nullptr;
        void* old = *a;
        *a = moved;
        if (old) {
            ReleaseMemory(old);
        }
    }
    return a;
}
