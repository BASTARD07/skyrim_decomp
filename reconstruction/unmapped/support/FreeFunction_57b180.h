// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function57b180, GrowBuffer_57b180, Allocator_57b180, g_allocator_57b180, g_allocatorState_57b180, g_lastError_57b180, g_errFixedBuffer_57b180, g_errOutOfMemory_57b180: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GrowBuffer_57b180
{
    std::uint8_t unk00[0x18];  // 00
    char* current;             // 18
    char* start;               // 20
    char* end;                 // 28
    std::int32_t canGrow;      // 30
};
static_assert(offsetof(GrowBuffer_57b180, current) == 0x18, "GrowBuffer_57b180::current offset");
static_assert(offsetof(GrowBuffer_57b180, start) == 0x20, "GrowBuffer_57b180::start offset");
static_assert(offsetof(GrowBuffer_57b180, end) == 0x28, "GrowBuffer_57b180::end offset");
static_assert(offsetof(GrowBuffer_57b180, canGrow) == 0x30, "GrowBuffer_57b180::canGrow offset");

struct Allocator_57b180
{
    static Allocator_57b180& Instance();
    void SetUpOnce(std::uint32_t* a_state);
    void* Reallocate(void* a_ptr, std::size_t a_newSize, std::int32_t a_alignment, bool a_alignmentRequired);
};

extern Allocator_57b180 g_allocator_57b180;
extern std::uint32_t g_allocatorState_57b180;
extern const char* g_lastError_57b180;
extern const char g_errFixedBuffer_57b180[];
extern const char g_errOutOfMemory_57b180[];

inline Allocator_57b180& Allocator_57b180::Instance()
{
    if (g_allocatorState_57b180 != 2) {
        g_allocator_57b180.SetUpOnce(&g_allocatorState_57b180);
    }
    return g_allocator_57b180;
}

int Function57b180(GrowBuffer_57b180* a_buf, char* a_cur, int a_needed);  // compared: 0x57b180
