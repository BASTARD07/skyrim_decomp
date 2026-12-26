// Source exposure: mixed (this project's unit for 0x17ffd0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: Construct and SetSize repeat the functions of the merged unmapped/support/KeyArray_17ffd0.cpp.
// 0x8dc7e0 SavedState_8dc7e0::LoadGame
#include "SavedState_8dc7e0.h"

#include <new>

// Sets up a run of new keys. From the merged KeyArray_17ffd0.cpp, whose functions the compared one contains.
static inline void Construct(ArrayKey_17ffd0* a_first, std::uint32_t a_count)
{
    if (a_count) {
        std::size_t left = a_count;
        do {
            new (a_first) ArrayKey_17ffd0;
            ++a_first;
        } while (--left);
    }
}

// Changes the size of the array; from the same file.
static inline bool SetSize(KeyArray_17ffd0<1>& a_array, std::uint32_t a_size)
{
    bool done = true;
    if (!a_size) {
        if (a_array.keys) {
            a_array.size = 0;
        }
    } else if (a_size == a_array.size) {
        done = true;
    } else {
        if (a_size > a_array.capacity) {
            if (!a_array.capacity) {
                done = a_array.Allocate(a_size, sizeof(ArrayKey_17ffd0));
            } else {
                done = a_array.Reallocate(a_size, a_array.size, 0, 0, sizeof(ArrayKey_17ffd0));
            }
            if (done) {
                Construct(a_array.keys + a_array.size, a_size - a_array.size);
            }
        } else if (a_size >= a_array.size) {
            Construct(a_array.keys + a_array.size, a_size - a_array.size);
        }
    }
    if (done) {
        a_array.size = a_size;
    }
    return done;
}

// Reads the state from a saved game.
void SavedState_8dc7e0::LoadGame(BGSLoadGameBuffer_8dc7e0* a_buffer)
{
    LoadReferenceHandle17a940(a_buffer, &handle);
    place.LoadGame(a_buffer);
    a_buffer->LoadDataEndian(&unk20, sizeof(unk20), sizeof(unk20));
    time.LoadGame(a_buffer);
    const std::uint32_t count = a_buffer->LoadPackedSize();
    SetSize(others, count);
    for (std::uint32_t i = 0; i < count; ++i) {
        ArrayKey_17ffd0& entry = others.keys[i];
        LoadReferenceHandle17a940(a_buffer, &entry.key);
        a_buffer->LoadDataEndian(&entry.unk04, sizeof(entry.unk04), sizeof(entry.unk04));
    }
}
