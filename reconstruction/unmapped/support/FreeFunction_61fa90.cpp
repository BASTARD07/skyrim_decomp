// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x61fa90 Function61fa90
// Adapted bodies: none
#include "FreeFunction_61fa90.h"

#include <cstdio>
#include <cstring>

// Formats a message into a stack buffer when enabled, copies it to heap memory, and appends the pointer to a_array.
void Function61fa90(StringArray_61fa90* a_array, const char* a_fmt, std::va_list a_args)
{
    if (!g_enabled_61fa90) {
        return;
    }

    char buf[1024];
    int len = std::vsprintf(buf, a_fmt, a_args);
    if (len > 0) {
        if (g_memInitState_61fa90 != 2) {
            InitMemoryManager_61fa90(&g_memManager_61fa90, &g_memInitState_61fa90);
        }
        std::size_t allocSize = static_cast<std::size_t>(len + 1);
        char* copy = static_cast<char*>(AllocMemory_61fa90(&g_memManager_61fa90, allocSize, 0, false));
        strcpy_s(copy, allocSize, buf);
        std::uint32_t index = a_array->AddUninitialized_ce0a20(ArrayFunctor_61fa90(a_array), a_array->capacity, sizeof(char*));
        if (index != 0xFFFFFFFFu) {
            a_array->data[index] = copy;
        }
    }
}
