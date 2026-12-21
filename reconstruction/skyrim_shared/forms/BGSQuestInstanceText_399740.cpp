// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x399740 BGSQuestInstanceText::AddGlobalValue
// Adapted bodies: none
#include "BGSQuestInstanceText_399740.h"

// Appends a global pointer and its current float value to valueData under memory context 0x6F.
void BGSQuestInstanceText::AddGlobalValue(TESGlobal* a_global)
{
    MemoryContextScope context(0x6Fu);
    if (a_global)
    {
        GlobalValueData entry;
        entry.global = a_global;
        entry.value = a_global->value;
        valueData.Append(entry);
    }
}
