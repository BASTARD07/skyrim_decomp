// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf60be0 (reconstruction/gamebryo/nianimation/NiFloatData_f60be0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBoolData: EXE_RTTI
// NiBoolKey: SYMBOLS(fo4-pdb)
// numKeys, keys, type, keySize: GUESS(low); the same layout as NiFloatData
// CreateObject: GUESS(low); the stream loader registration takes its address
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

class NiBoolKey;

class NiBoolData : public NiObject
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiBoolData() : numKeys(0), keys(nullptr), type(0), keySize(0) {}

    static NiObject* Create();
    static NiObject* CreateObject();  // registered with the stream loader

    std::uint32_t numKeys;  // 10
    NiBoolKey*    keys;     // 18
    std::uint32_t type;     // 20; the key type
    std::uint8_t  keySize;  // 24
};
static_assert(sizeof(NiBoolData) == 0x28, "the allocation size the factory requests");
