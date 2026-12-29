// Source exposure: mixed (the pinned image listing; a public sibling decompilation's names, by way of the merged unit BSPathing_11c0530.h; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the class is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapNavmeshInfoPath: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged BSPathing_11c0530.h, whose arrays have no code for taking room
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_3_f4_mbstarray.cpp:9 (the name, by way of that unit; the file itself was not opened)
// doors, BSNavmeshInfo: as in the merged Pathing_4d9c30.h
// PathingDoor: STANDIN EXE_RTTI; partial view, as there
// NavmeshInfoPathLists_11b8d60, kFirstRoom, MakeRoom, a_list: GUESS(low)
// BSScrapArray, BSTArrayAllocatorFunctor, BSTSmartPointer: from bscore/BSScrapArray.h, labelled there
#pragma once

#include "../../bscore/BSScrapArray.h"

#include <cstddef>
#include <cstdint>

class BSNavmeshInfo;

// A door between navmeshes, with what its shared pointer needs.
class PathingDoor : public BSIntrusiveRefCounted
{
public:
    virtual ~PathingDoor();  // 00; declared only
};

// The navmeshes of a path, which are navmeshInfos of the merged class, and the doors between them.
// guess: they are in a base class of their own, the first as its base; the image shows it only in the exception data of the constructor.
struct NavmeshInfoPathLists_11b8d60 : BSScrapArray<const BSNavmeshInfo*>
{
    NavmeshInfoPathLists_11b8d60() {}
    ~NavmeshInfoPathLists_11b8d60();  // declared only

    BSScrapArray<BSTSmartPointer<PathingDoor>> doors;  // 20
};
static_assert(offsetof(NavmeshInfoPathLists_11b8d60, doors) == 0x20, "NavmeshInfoPathLists_11b8d60::doors offset");

// A path from navmesh to navmesh, built in scratch memory.
class BSScrapNavmeshInfoPath : public NavmeshInfoPathLists_11b8d60
{
public:
    static constexpr std::uint32_t kFirstRoom = 32;

    BSScrapNavmeshInfoPath();  // compared: 0x11b8d60

private:
    // Gives a new list its first room. Running out of memory is not handled.
    template <class T>
    static void MakeRoom(BSScrapArray<T>& a_list)
    {
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(&a_list);
        a_list.Functionce0c10(functor, a_list.capacity(), kFirstRoom, sizeof(T));
    }
};
static_assert(sizeof(BSScrapNavmeshInfoPath) == 0x40, "BSScrapNavmeshInfoPath size");
