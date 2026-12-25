// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; community headers).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EntryOwner_6151c0::ClearEntries, value, list, count, entry, remaining, a_callback, a_free: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// ListEntry_6151c0, EntryOwner_6151c0, EntryCallback_6151c0, unknown00, unknown08, unknown0C, unknown10, unknown18, key, total, block: GUESS(low); a list whose entries are given back one by one
// MemoryManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included header
// a_entry, a_key: GUESS(low); what the callback is given
#pragma once

#include <cstdint>

// An entry: a value with its key.
struct ListEntry_6151c0 {
    std::uint32_t unknown00;  // 00
    std::uint32_t key;        // 04
    void* value;              // 08
};

using EntryCallback_6151c0 = void (*)(ListEntry_6151c0* a_entry, std::uint32_t* a_key);

// The list with its counts.
struct EntryOwner_6151c0 {
    void ClearEntries(EntryCallback_6151c0 a_callback, bool a_free);  // compared: 0x6151c0

    std::uint32_t unknown00;  // 00
    std::uint32_t count;      // 04
    std::uint32_t unknown08;  // 08
    std::uint32_t unknown0C;  // 0C
    std::uint64_t unknown10;  // 10
    std::uint64_t unknown18;  // 18
    ListEntry_6151c0* list;   // 20
};
