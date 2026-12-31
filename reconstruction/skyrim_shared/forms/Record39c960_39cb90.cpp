// Source exposure: mixed (community headers, Fallout 4 sibling through BSTArray_3ac6e0.h, FO4 symbol names through MemoryManager.h; the pinned image listing).
// Code origin: original, using the shared record and array declarations.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x39cb90 Record39c960::CopyFrom
// Adapted bodies: none
#include "Record39c960_39cb90.h"

#include <cstring>

// Replace the settings, copying the entries and giving each name its own storage.
// NOTE: original does not test for a copy onto itself, which would leave both arrays empty.
// NOTE: original does not test whether the arrays could grow; it copies every entry all the same.
void Record39c960::CopyFrom(const Record39c960& a_other)
{
    entries.Clear(true);
    for (std::uint32_t i = 0; i < names.size; ++i) {
        FreeRagdollName(names[i]);
    }
    names.Clear(true);

    entries.SetSize(a_other.entries.size);
    names.SetSize(a_other.names.size);
    for (std::uint32_t i = 0; i < a_other.entries.size; ++i) {
        entries[i] = a_other.entries[i];
    }
    for (std::uint32_t i = 0; i < a_other.names.size; ++i) {
        const std::size_t length = std::strlen(a_other.names[i]) + 1;
        char* copy = static_cast<char*>(MemoryManager::Instance().Allocate(length, 0, false));
        strcpy_s(copy, length, a_other.names[i]);
        names[i] = copy;
    }

    unk04 = a_other.unk04;
    unk08 = a_other.unk08;
    unk0C = a_other.unk0C;
    unk10 = a_other.unk10;
    unk14 = a_other.unk14;
    unk18 = a_other.unk18;
    unk1C = a_other.unk1C;
    kind = a_other.kind;
}
