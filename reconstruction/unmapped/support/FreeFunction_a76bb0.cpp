// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa76bb0 Functiona76bb0
// Adapted bodies: none; the form of the comparison is like the one in the merged ContentRecord_a75d30.h
#include "FreeFunction_a76bb0.h"

// Compares a string with a text, without regard to case; no text (null) only equals a string without a buffer. The compared function has
// the case for null too, though the comparison of two strings below never gets there, as in the merged ContentRecord_a75d30.h.
inline int Compare(const BSString& a_string, const char* a_text)
{
    const char* const mine = a_string.c_str();
    if (a_text) {
        return _stricmp(mine, a_text);
    }
    if (!a_string._data) {
        return 0;
    }
    return 1;
}

// Compares two strings, without regard to case.
inline int Compare(const BSString& a_left, const BSString& a_right)
{
    return Compare(a_left, a_right.c_str());
}

// Takes the first entry with the same text at 98 as the node out of the list and, when asked, frees it.
void Functiona76bb0(ContentRecord_a75d30* a_node, BSTArray<ContentRecord_a75d30*, BSTArrayHeapAllocator>& a_nodes, bool a_flag)
{
    for (std::uint32_t i = 0; i < a_nodes.QSize(); ++i) {
        ContentRecord_a75d30* entry = a_nodes[i];
        if (Compare(entry->unk98, a_node->unk98) == 0) {
            a_nodes.RemoveAt(i);
            if (a_flag) {
                delete entry;
            }
            return;
        }
    }
}
