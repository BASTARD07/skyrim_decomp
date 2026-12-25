// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x57b180 Function57b180
// Adapted bodies: none
#include "FreeFunction_57b180.h"

// Resizes a heap allocation through the singleton allocator without alignment requirements.
static void* Realloc_57b180(void* a_ptr, std::size_t a_size)
{
    return Allocator_57b180::Instance().Reallocate(a_ptr, a_size, 0, false);
}

// Updates the buffer cursor and doubles the backing allocation until it can hold the requested bytes.
int Function57b180(GrowBuffer_57b180* a_buf, char* a_cur, int a_needed)
{
    a_buf->current = a_cur;
    if (!a_buf->canGrow) {
        g_lastError_57b180 = g_errFixedBuffer_57b180;
        return 0;
    }

    int used = static_cast<int>(a_cur - a_buf->start);
    int capacity = static_cast<int>(a_buf->end - a_buf->start);
    while (used + a_needed > capacity) {
        capacity *= 2;
    }

    char* newBuf = static_cast<char*>(Realloc_57b180(a_buf->start, static_cast<std::size_t>(capacity)));
    if (!newBuf) {
        g_lastError_57b180 = g_errOutOfMemory_57b180;
        return 0;
    }

    a_buf->start = newBuf;
    a_buf->current = newBuf + used;
    a_buf->end = newBuf + capacity;
    return 1;
}
