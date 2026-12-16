// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf60be0 (reconstruction/gamebryo/nianimation/NiFloatData_f60be0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiColorData: EXE_RTTI
// NiColorKey: SYMBOLS(fo4-pdb)
// numKeys, keys, type, keySize: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateObject: GUESS(low); the stream loader registration takes its address
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// a_size: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiColorKey;

class NiColorData : public NiObject
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiColorData() : numKeys(0), keys(nullptr), type(0), keySize(0) {}

    static NiObject* CreateObject();  // registered with the stream loader

    std::uint32_t numKeys;  // 10
    NiColorKey*   keys;     // 18
    std::uint32_t type;     // 20; the key type
    std::uint8_t  keySize;  // 24
};
static_assert(sizeof(NiColorData) == 0x28, "the allocation size the factory requests");
