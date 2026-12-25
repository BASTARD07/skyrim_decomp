// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ObjectCache_ac2720::GetOrCreate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// ObjectCache_ac2720, ObjectMap_ac2720, Heap_ac2720, g_heap_ac2720, GetWithDefault, Insert, Create, objects, unknown00, unknown08, a_key, a_default, a_heap, a_value, object: GUESS(low); the objects made so far, by the key they were made for
#pragma once

#include <cstdint>

struct Heap_ac2720;

extern Heap_ac2720 g_heap_ac2720;  // data: 0x20bce08

// The objects by key.
struct ObjectMap_ac2720 {
    void* GetWithDefault(const void* a_key, void* a_default) const;           // callee at 0xaa6960
    void Insert(Heap_ac2720& a_heap, const void* a_key, void* a_value);  // callee at 0xaa6a60

    void* unknown00;  // 00
};

// Partial view of a cache: the map with what it has made.
struct ObjectCache_ac2720 {
    void* Create(const void* a_key);       // callee at 0xac26a0
    void* GetOrCreate(const void* a_key);  // compared: 0xac2720

    std::uint64_t unknown00;   // 00
    std::uint64_t unknown08;   // 08
    ObjectMap_ac2720 objects;  // 10
};
