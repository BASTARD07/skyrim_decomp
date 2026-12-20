// Source exposure: mixed (CrashLogger PDB names, the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeb0f90 BSFixedString::BSFixedString
// Adapted bodies: none
#include "BSFixedString_eb0f90.h"

// Hashes the text (case folded) and points the handle at the pooled copy of it.
BSFixedString::BSFixedString(const char* a_string) : text(nullptr)
{
    if (a_string) {
        std::uint32_t hash = 0;
        std::uint32_t length = 0;
        const char* p = a_string;
        int c = *p;
        while (c) {
            if (c >= 'a' && c <= 'z') {
                c -= 0x20;
            }
            hash = (hash >> 8) ^ kCrcTable1a41960[(c ^ hash) & 0xFF];
            ++length;
            c = *++p;
        }
        PooledEntryeb0f90* entry = nullptr;
        InsertPooledTexteb2bb0(&entry, a_string, hash, length);
        text = entry->Chars();
    }
}
