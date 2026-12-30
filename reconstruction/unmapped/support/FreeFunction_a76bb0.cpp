// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa76bb0 Functiona76bb0
#include "FreeFunction_a76bb0.h"

// Compares a string with a text and ignores case. Without a text only an empty string is equal.
inline int CompareNoCase_a76bb0(const BSString& a_string, const char* a_other)
{
    const char* const text = a_string.c_str();
    if (a_other) {
        return _stricmp(text, a_other);
    }
    if (!a_string._data) {
        return 0;
    }
    return 1;
}

// Takes the first entry with the same key as the node out of the list and, when asked, frees it.
void Functiona76bb0(Nodea6b4e0* a_node, BSTArray<Nodea6b4e0*, BSTArrayHeapAllocator>& a_nodes, bool a_flag)
{
    for (std::uint32_t i = 0; i < a_nodes.QSize(); ++i) {
        Nodea6b4e0* entry = a_nodes[i];
        if (CompareNoCase_a76bb0(entry->key, a_node->key.c_str()) == 0) {
            a_nodes.RemoveAt(i);
            if (a_flag) {
                delete entry;
            }
            return;
        }
    }
}
