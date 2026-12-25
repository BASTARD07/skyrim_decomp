// Source exposure: mixed (sibling decompilation code; community headers through hkOwnedArraybd85e0.h; CrashLogger PDB names and layouts through hkMemoryAllocator_aaa830.h; names from a sibling symbol file through hkArrayUtil.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; NamedObjectc47b40::~NamedObjectc47b40 adapted from the sibling body cited below; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141800000_e_o2.cpp:612 (a list of named objects lets its elements go) (CC0-1.0)
// Adapted bodies: NamedObjectc47b40::~NamedObjectc47b40
// TextPtrc47b40, text, NamedObjectc47b40, object, name, NamedObjectListc47b40, objects: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkOwnedArraybd85e0.h"
#include "../../bshavok/hkReferencedObject_aa26b0.h"

// A string that the object keeps a copy of.
class TextPtrc47b40
{
public:
    ~TextPtrc47b40();  // callee at 0xaa77d0, compared as Functionaa77d0

    const char* text;  // 00
};

// One shared object under its name.
struct NamedObjectc47b40
{
    ~NamedObjectc47b40()
    {
        if (object) {
            object->RemoveReference();
        }
        object = nullptr;
    }

    TextPtrc47b40       name;    // 00
    hkReferencedObject* object;  // 08
};
static_assert(sizeof(NamedObjectc47b40) == 0x10, "NamedObjectc47b40 size");

// A name and the objects that belong to it.
class NamedObjectListc47b40
{
public:
    ~NamedObjectListc47b40();  // compared: 0xc47b40

    TextPtrc47b40                                                   name;     // 00
    hkOwnedArraybd85e0<NamedObjectc47b40, hkContainerHeapAllocator> objects;  // 08
};
static_assert(sizeof(NamedObjectListc47b40) == 0x18, "NamedObjectListc47b40 size");
