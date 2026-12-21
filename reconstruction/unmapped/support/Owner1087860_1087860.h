// Source exposure: mixed (the pinned image listing; through MemoryManager.h, BhkWorldObject_1047aa0.h and AutoMemContext.h, community declarations and sibling-project names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner1087860, Owner1087860::Function1087860, Phantom1087860, ShapePhantom1087860, SimplePhantom1087860: GUESS(low) STANDIN; three classes below the world object, each counting its instances; only what the code uses is declared
// BhkWorldObject, MemoryManager, AutoMemContext: declared in the included headers, which label them; nothing is copied from them here, so this unit stays CC0
// a_size, context, flag: GUESS(low) STANDIN; placeholder names
// Allocate: declared in the included header, which labels it; nothing is copied from it here
// Instance: SYMBOLS(fo4-pdb); declared in the included header
// sInstanceCount: GUESS(medium); declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../bshavok/BhkWorldObject_1047aa0.h"

// The first class below the world object.
class Phantom1087860 : public BhkWorldObject
{
public:
    // Counts one more instance.
    Phantom1087860() { ++sInstanceCount; }
    ~Phantom1087860() override;  // not reconstructed here

    static int sInstanceCount;
};

// The second class: adds a flag byte at 0x28.
class ShapePhantom1087860 : public Phantom1087860
{
public:
    // Counts one more instance, then clears the flag.
    ShapePhantom1087860() { ++sInstanceCount; flag = 0; }
    ~ShapePhantom1087860() override;  // not reconstructed here

    std::uint8_t flag;  // 28
    static int sInstanceCount;
};

// The class that is built here.
class SimplePhantom1087860 : public ShapePhantom1087860
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Counts one more instance and clears the flag.
    SimplePhantom1087860() { ++sInstanceCount; flag = 0; }
    ~SimplePhantom1087860() override;  // not reconstructed here

    static int sInstanceCount;
};
static_assert(sizeof(SimplePhantom1087860) == 0x30, "SimplePhantom1087860 size");

class Owner1087860
{
public:
    // Builds one object of the class under allocation context 0x34.
    static SimplePhantom1087860* Function1087860();  // compared: 0x1087860
};