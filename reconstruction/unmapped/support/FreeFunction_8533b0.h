// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations of the included header, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the types come from this project's FreeFunction_8534d0.h.
// Function8533b0, Function852960, FlagMap8533b0, Get, entries, entry, found, a_key, a_flags, a_owner, a_source, a_bit: GUESS(low) STANDIN
#pragma once

#include "FreeFunction_8534d0.h"

// The map of flags with the search in the form that the functions below use.
struct FlagMap8533b0 : FlagMap_8534d0
{
    // Copies the flags kept for the key to a_flags; tells whether there are any.
    bool Get(Handle_8534d0 a_key, std::uint64_t& a_flags) const
    {
        const std::uint32_t     hash = HashOf(a_key.value);
        FlagEntry_8534d0* const entries = entries20;
        bool                    found = false;
        if (entries) {
            const FlagEntry_8534d0* entry = &entries[hash & (capacity04 - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key.value) {
                        a_flags = entry->flags;
                        found = true;
                        break;
                    }
                    entry = entry->next;
                } while (entry != sentinel10);
            }
        }
        return found;
    }
};

void Function8533b0(FlagOwner_8534d0* a_owner, HandleSource_8534d0* a_source, const std::uint32_t& a_bit);  // compared: 0x8533b0

// The same with the last two parameters in the other order.
void Function852960(FlagOwner_8534d0* a_owner, const std::uint32_t& a_bit, HandleSource_8534d0* a_source);  // compared: 0x852960
