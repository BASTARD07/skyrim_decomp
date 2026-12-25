// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ObjectCache_ac2720::GetOrCreate.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xac2720 ObjectCache_ac2720::GetOrCreate
// CI hash: 0xac2720 ?GetOrCreate@ObjectCache_ac2720@@QEAAPEAXPEBX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_c_o2.cpp:955
// Adapted bodies: ObjectCache_ac2720::GetOrCreate.
#include "ObjectCache_ac2720.h"

// Returns the object of a key, making and keeping it when there is none yet; null when it cannot be made.
void* ObjectCache_ac2720::GetOrCreate(const void* a_key)
{
    void* object = objects.GetWithDefault(a_key, nullptr);
    if (!object) {
        object = Create(a_key);
        if (object) {
            objects.Insert(g_heap_ac2720, a_key, object);
        }
    }
    return object;
}
