// Source exposure: mixed (the pinned image listing; names from the included bscore/MemoryManager.h and bshavok/BhkWorldObject_1047aa0.h, labelled there; names from bscore/AutoMemContext.h (included by the .cpp), labelled there; FO4 PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1087860 (unmapped/support/Owner1087860_1087860): source copied, names replaced by placeholders.
// Owner1088200, Owner1088200::Function1088200, Phantom1088200, ShapePhantom1088200, SimplePhantom1088200, sInstanceCount: GUESS(low) STANDIN; three classes below the world object, each counting its instances; only what the code uses is declared
// a_size, context, flag: GUESS(low) STANDIN; placeholder names
// BhkWorldObject: from bshavok/BhkWorldObject_1047aa0.h, labelled there
// Allocate, MemoryManager: from bscore/MemoryManager.h, labelled there
// Instance: SYMBOLS(fo4-pdb); from bscore/MemoryManager.h, labelled there
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h (included by the .cpp), labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../bshavok/BhkWorldObject_1047aa0.h"

// The first class below the world object.
class Phantom1088200 : public BhkWorldObject
{
public:
    // Counts one more instance.
    Phantom1088200() { ++sInstanceCount; }
    ~Phantom1088200() override;  // not reconstructed here

    // The count of instances made; it is game data, which no unit defines.
    static int sInstanceCount;
};
// The flag of the next class follows the phantom's 0x28 bytes.
static_assert(sizeof(Phantom1088200) == 0x28, "Phantom1088200 size");

// The second class: adds a flag byte at 0x28.
class ShapePhantom1088200 : public Phantom1088200
{
public:
    // Counts one more instance, then clears the flag.
    ShapePhantom1088200()
    {
        ++sInstanceCount;
        flag = 0;
    }
    ~ShapePhantom1088200() override;  // not reconstructed here

    std::uint8_t flag;  // 28
    static int sInstanceCount;
};

// The class that is built here.
class SimplePhantom1088200 : public ShapePhantom1088200
{
public:
    // Allocates the object from the game's memory manager.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Counts one more instance and clears the flag.
    SimplePhantom1088200()
    {
        ++sInstanceCount;
        flag = 0;
    }
    ~SimplePhantom1088200() override;  // not reconstructed here

    static int sInstanceCount;
};
static_assert(sizeof(SimplePhantom1088200) == 0x30, "SimplePhantom1088200 size");

class Owner1088200
{
public:
    // Builds one object of the class under allocation context 0x34.
    static SimplePhantom1088200* Function1088200();  // compared: 0x1088200
};
