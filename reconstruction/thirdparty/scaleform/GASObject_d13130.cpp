// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd13130 GASObject::Functiond13130
// Adapted bodies: none
#include "GASObject_d13130.h"

bool GASObject::Functiond13130(void* a1, void* a2, bool a3)
{
    GASValue value;
    bool result;

    const std::int64_t index = table.FindIndex(static_cast<GASNameNode*>(a2));
    GASMemberEntry* entry = nullptr;
    if (index >= 0)
    {
        entry = reinterpret_cast<GASMemberEntry*>(
            reinterpret_cast<char*>(table.entries) + 0x18 + index * sizeof(GASMemberEntry));
    }

    if (entry != nullptr)
    {
        GASMemberSlot& slot = entry->slot;
        value.AssignFrom(slot);
        value.unk01 = slot.propertyFlags;
        result = true;
    }
    else if (a3 && field10 != nullptr)
    {
        result = field10->iface.Method09(a1, a2, true);
    }
    else
    {
        result = false;
    }
    return result;
}
