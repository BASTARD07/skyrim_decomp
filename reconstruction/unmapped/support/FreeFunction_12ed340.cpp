// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12ed340 FindEntry_12ed340
// Adapted bodies: none.
#include "FreeFunction_12ed340.h"
#include <string.h>

namespace
{
    // The text that stands for a string without a buffer.
    constexpr const char* kNoText = "";

    // Frees the buffer of a string.
    void FreeText(char* a_text) noexcept
    {
        MemoryManager::Instance().Deallocate(a_text, false);
    }

    inline const char* TextOrEmpty(const String_12ed340& a_string)
    {
        return a_string.data ? a_string.data : kNoText;
    }
}

// Finds the entry with this key, whatever the case of its letters. The key is copied into a string of its own for each
// comparison.
Entry_12ed340* FindEntry_12ed340(const char* a_key)
{
    for (std::uint32_t i = 0; i < g_entries_12ed340.size; ++i) {
        Entry_12ed340*  entry = g_entries_12ed340.data[i];
        String_12ed340  copy(a_key);
        const char*     wanted = TextOrEmpty(copy);
        char* const     buffer = copy.data;
        const char*     key = TextOrEmpty(entry->key);
        const int       difference = wanted ? _stricmp(key, wanted) : entry->key.data != nullptr;
        if (buffer) {
            FreeText(buffer);
            copy.data = nullptr;
        }
        if (difference == 0) {
            return g_entries_12ed340.data[i];
        }
    }
    return nullptr;
}
