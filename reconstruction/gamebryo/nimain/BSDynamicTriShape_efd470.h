// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xefdf30 (reconstruction/gamebryo/nimain/BSDynamicTriShape_efdf30.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDynamicTriShape, BSTriShape: EXE_RTTI
// type, triangleCount, vertexCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// dynamicData, dataSize, frameCount: CRASHLOGGER_PDB(59818@2026.10.24)
// owningThread, lockCount: GUESS(low); the CrashLogger PDB has one spin lock member here
// unk10, unk151, kDynamicTriShapeType: GUESS(low)
// unk178: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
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

class BSTriShape : public NiObject
{
public:
    BSTriShape();

    std::uint8_t  unk10[0x140];   // 10
    std::uint8_t  type;           // 150
    std::uint8_t  unk151[7];      // 151
    std::uint16_t triangleCount;  // 158
    std::uint16_t vertexCount;    // 15A
};

class BSDynamicTriShape : public BSTriShape
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The geometry type value this class writes into the base.
    static constexpr std::uint8_t kDynamicTriShapeType = 0x4;

    BSDynamicTriShape()
    {
        dynamicData = nullptr;
        owningThread = 0;
        lockCount = 0;
        dataSize = 0;
        frameCount = 0;
        type = kDynamicTriShapeType;
    }

    static NiObject* CreateObject();  // registered with the stream loader

    void*         dynamicData;   // 160
    std::uint32_t owningThread;  // 168; the two parts of the spin lock that guards the data
    std::uint32_t lockCount;     // 16C
    std::uint32_t dataSize;      // 170
    std::uint32_t frameCount;    // 174
    std::uint64_t unk178;        // 178
};
static_assert(sizeof(BSDynamicTriShape) == 0x180, "the allocation size the factory requests");
