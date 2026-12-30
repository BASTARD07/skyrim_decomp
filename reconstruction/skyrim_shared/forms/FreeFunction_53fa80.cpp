// Source exposure: mixed (the pinned image listing; names from the 2013 linker map, community declarations and public symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the first lookup body is that of the merged unit unmapped/support/Map5414f0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x53fa80 Function53fa80
// CI hash: 0x53fa80 ?Function53fa80@@YA_NAEBUOwner53f9d0@@AEBQEBXAEBQEBDAEAUResult53fa80@@@Z
// Adapted bodies: none
#include "FreeFunction_53fa80.h"

// Looks a_key up in the map, then a_name in the table of the object found. When the value of the name has an index
// within the records of the object, hands back the value and the record and returns true.
bool Function53fa80(const Owner53f9d0& a_owner, const void* const& a_key, const char* const& a_name, Result53fa80& a_result)
{
    bool                          found = false;
    BSTSmartPointer<Shared5414f0> shared{};
    if (a_owner.map.Find(a_key, shared)) {
        const BSTScatterTableEntry_3eb420* entry = FindName53fa80(shared.ptr->unk10, a_name);
        if (entry) {
            NameValue53fa80* value = reinterpret_cast<NameValue53fa80*>(entry->Value);
            if (value && value->index >= 0 && static_cast<std::uint32_t>(value->index) < shared.ptr->unk38.count) {
                found = true;
                Record540f60* record = shared.ptr->unk38.At(value->index);
                a_result.value = value;
                a_result.record = record;
            }
        }
    }
    return found;
}
