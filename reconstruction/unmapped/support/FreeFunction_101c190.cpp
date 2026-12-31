// Source exposure: mixed (community declarations and sibling names through an included header; the pinned image listing, constants and exception data).
// Code origin: original reconstruction from the pinned image listing; the array type is from bscore/BSTArray_ce0a20.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x101c190 Object_101c190::Object_101c190
// Adapted bodies: none.
#include "FreeFunction_101c190.h"

namespace
{
    using Entries_101c190 = BSTArray<Entry_101c190, BSTArrayHeapAllocator>;

    // Grows the storage of a new array to a_count elements.
    inline void ReserveEntries_101c190(Entries_101c190& a_entries, std::uint32_t a_count)
    {
        a_entries.SetAllocSize(Entries_101c190::Functor(&a_entries), a_entries.QAllocSize(), a_count, sizeof(Entry_101c190));
    }
}

// Starts empty with the scales at one, reserves room for four entries and fills both value tables.
Object_101c190::Object_101c190()
{
    ReserveEntries_101c190(entriesB8, 4);

    valuesD4[0] = ComputeValue_101c190(2.0f, 1.0f);
    valuesF4[0] = ComputeValue_101c190(3.0f, 1.0f);
    valuesD4[1] = ComputeValue_101c190(2.0f, 2.0f);
    valuesF4[1] = ComputeValue_101c190(3.0f, 2.0f);
    valuesD4[2] = ComputeValue_101c190(2.0f, 3.0f);
    valuesF4[2] = ComputeValue_101c190(3.0f, 3.0f);
    valuesD4[3] = ComputeValue_101c190(2.0f, 4.0f);
    valuesF4[3] = ComputeValue_101c190(3.0f, 4.0f);
    valuesD4[4] = ComputeValue_101c190(2.0f, 5.0f);
    valuesF4[4] = ComputeValue_101c190(3.0f, 5.0f);
    valuesD4[5] = ComputeValue_101c190(2.0f, 6.0f);
    valuesF4[5] = ComputeValue_101c190(3.0f, 6.0f);
    valuesD4[6] = ComputeValue_101c190(2.0f, 7.0f);
    valuesF4[6] = ComputeValue_101c190(3.0f, 7.0f);
    valuesD4[7] = ComputeValue_101c190(2.0f, 8.0f);
    valuesF4[7] = ComputeValue_101c190(3.0f, 8.0f);
}
