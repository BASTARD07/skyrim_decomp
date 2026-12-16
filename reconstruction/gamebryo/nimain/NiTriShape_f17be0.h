// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf194a0 (reconstruction/gamebryo/nimain/NiTriStrips_f194a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTriShape, NiTriBasedGeom: EXE_RTTI
// unk10: GUESS(low)
// CreateObject: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Create: GUESS(low); a second copy of the same factory
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// a_size: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

// Out of line; its constructor is the function at 0xf1f450.
class NiTriBasedGeom : public NiObject
{
public:
    NiTriBasedGeom();

    std::uint8_t unk10[0x128];  // 10
};

class NiTriShape : public NiTriBasedGeom
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiTriShape() {}

    static NiObject* CreateObject();  // registered with the stream loader
    static NiObject* Create();
};
static_assert(sizeof(NiTriShape) == 0x138, "the allocation size the factory requests");
