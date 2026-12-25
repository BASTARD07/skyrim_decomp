// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// PathingCell_4e03c0::GetSpace, MakePathingSpace, worldSpaceID, cellID, refCount, object, space: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// PathingCell_4e03c0, PathingSpaceBase_4e03c0, PathingSpace_4e03c0, SpacePointer_4e03c0, SpaceMaker_4e03c0, g_pathing_4e03c0, Unknown00, Unknown01, Unknown02, T, U, a_id, a_space, a_source, previous, taken: GUESS(low); the space that a cell for pathing is in
// Release, unknown0C: GUESS(low); lets go of a space; a field that is not looked at
#pragma once

#include <cstdint>
#include <intrin.h>

// Partial view of a space: how often it is held.
struct PathingSpaceBase_4e03c0 {
    virtual void Unknown00();            // 00
    virtual void Unknown01();            // 01
    virtual void Unknown02();            // 02
    virtual ~PathingSpaceBase_4e03c0();  // 03

    long refCount;  // 08
};

// A space of the game.
// No data members: partial view of the space.
struct PathingSpace_4e03c0 : PathingSpaceBase_4e03c0 {
};

// Holds a space; the last holder deletes it.
template <class T>
struct SpacePointer_4e03c0 {
    // Holds nothing.
    SpacePointer_4e03c0() : object(nullptr) {}

    // Lets go of the space.
    ~SpacePointer_4e03c0() { Release(object); }

    // Holds the space of another pointer instead.
    template <class U>
    SpacePointer_4e03c0& operator=(const SpacePointer_4e03c0<U>& a_source)
    {
        T* previous = object;
        T* taken = a_source.object;
        if (taken) {
            // other threads hold the space too
            _InterlockedIncrement(&taken->refCount);
        }
        object = taken;
        Release(previous);
        return *this;
    }

    // Counts one holder less.
    static void Release(T* a_space)
    {
        // other threads hold the space too
        if (a_space && _InterlockedDecrement(&a_space->refCount) == 0) {
            delete a_space;
        }
    }

    T* object;  // 00
};

// What makes the spaces.
// No data members: partial view of the pathing.
struct SpaceMaker_4e03c0 {
    void MakePathingSpace(std::uint32_t a_id, SpacePointer_4e03c0<PathingSpace_4e03c0>& a_space);  // callee at 0x4db5d0
};

extern SpaceMaker_4e03c0* g_pathing_4e03c0;  // data: 0x31df208

// A cell: the world it is in, or itself when it is an inside.
struct PathingCell_4e03c0 {
    virtual void Unknown00();  // 00

    void GetSpace(SpacePointer_4e03c0<PathingSpaceBase_4e03c0>& a_space) const;  // compared: 0x4e03c0

    long refCount;               // 08
    std::uint32_t unknown0C;     // 0C
    std::uint32_t worldSpaceID;  // 10
    std::uint32_t cellID;        // 14
};
