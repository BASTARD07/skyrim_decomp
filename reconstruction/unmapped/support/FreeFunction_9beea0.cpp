// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (shared repository headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, following FreeFunction_9bdee0.cpp.
// Adapted bodies: ReadText_9beea0 and the read loop from FreeFunction_9bdee0.cpp (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9beea0 Function9beea0
#include "FreeFunction_9beea0.h"

// Reads a text from storage and assigns a case-sensitive copy to a_out.
inline void ReadText_9beea0(BSStorage& a_storage, BSFixedString& a_out)
{
    BSFixedString text;
    ReadTextRaw_9beea0(&a_storage, text);
    const BSFixedStringCS copy(text);
    a_out = copy;
}

// Reads a header string and a record count, then reads count records of an id and two strings into the VM table.
void Function9beea0(void*, std::uint32_t a_key, BSStorage& a_storage)
{
    const MemoryContextScope scope(0x18);
    Owner_9beea0& owner = g_skyrimVM_9beea0->unk488;

    BSFixedStringCS name;
    ReadText_9beea0(a_storage, name);

    BSFixedStringCS firstText;
    BSFixedStringCS secondText;
    std::uint16_t count = 0;
    a_storage.ReadValue(count);

    std::uint32_t id = 0;
    for (std::uint16_t i = 0; i < count; ++i) {
        a_storage.ReadValue(id);
        {
            const MemoryContextScope recordScope(0x18);
            std::uint8_t unused;
            a_storage.ReadValue(unused);
            ReadText_9beea0(a_storage, firstText);
            ReadText_9beea0(a_storage, secondText);
        }
        owner.SetRecord(a_key, id, firstText, secondText);
    }
}
