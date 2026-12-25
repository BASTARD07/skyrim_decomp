// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing); bscore/AutoMemContext.h, labelled there.
// Code origin: original reconstruction from pinned-image observations, in the form of the matched unit gamebryo/nimain/BSSubIndexTriShape_ff5d10, with the member copy as a function of its own as in gamebryo/nimain/BSMultiIndexTriShape_1574e40.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiCloningProcess, CreateClone, Deallocate, a_size, a_alignment, a_alignmentRequired, a_cloning: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Ownerf1d700: STANDIN GUESS(low); a view of BSSegmentedTriShape
// NiTriShape, BSSegmentedTriShape: EXE_RTTI
// name, controllers, extra, extraDataSize, maxSize, parent, parentIndex, collisionObject, local, world, previousWorld, worldBound, userData, fadeAmount, lastUpdatedFrameCounter, propertyState, effectState, skinInstance, modelData: GUESS(low); as gamebryo/nimain/NiTriBasedGeom.h names them
// objectFlags, unk2C, unk3C, unk108, unk10C, unk130: GUESS(low)
// MemoryManager::Allocate, MemoryManager::EnsureInit, SegmentData, index, unkTriCount, unkFlags, numTris, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, CopyMembers, g_memoryManager, g_memoryManagerGuard, kCloneContext: GUESS(low)
// a_guard, a_memory, a_ptr, a_dest, context, clone, i: GUESS(low)
// unknown08, unknown09, unknown11: GUESS(low)
// segmentData, numSegments, unk144, unk148, unk149, unk14A: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#pragma once
#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

class NiCloningProcess;

// The engine's memory manager.
class MemoryManager
{
public:
    void  EnsureInit(std::int32_t* a_guard);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
    void  Deallocate(void* a_memory, bool a_alignmentRequired);
};

extern MemoryManager g_memoryManager;
extern std::int32_t  g_memoryManagerGuard;

// One entry of the shape's table of segments.
struct SegmentData
{
    // Gets the table from the memory manager.
    static void* operator new[](std::size_t a_size)
    {
        if (g_memoryManagerGuard != 2) {
            g_memoryManager.EnsureInit(&g_memoryManagerGuard);
        }
        return g_memoryManager.Allocate(a_size, 0, false);
    }

    // Gives the table back to the memory manager.
    static void operator delete[](void* a_ptr)
    {
        if (g_memoryManagerGuard != 2) {
            g_memoryManager.EnsureInit(&g_memoryManagerGuard);
        }
        g_memoryManager.Deallocate(a_ptr, false);
    }

    std::uint32_t index;         // 00
    std::uint32_t unkTriCount;   // 04
    std::uint8_t  unkFlags;      // 08
    std::uint8_t  unknown09[3];  // 09
    std::uint32_t numTris;       // 0C
    std::uint8_t  flags;         // 10
    std::uint8_t  unknown11[3];  // 11
};
static_assert(sizeof(SegmentData) == 0x14, "SegmentData size");

// The base of engine objects that can be cloned.
class NiObject
{
public:
    virtual ~NiObject();
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);

    std::uint8_t unknown08[0x08];  // 008
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

// A triangle shape, of which only the size and the member copy are used here.
class NiTriShape : public NiObject
{
public:
    NiTriShape();
    ~NiTriShape() override;

    void CopyMembers(NiTriShape* a_dest, NiCloningProcess& a_cloning);

    const char*   name;                     // 010
    void*         controllers;              // 018
    void**        extra;                    // 020
    std::uint16_t extraDataSize;            // 028
    std::uint16_t maxSize;                  // 02A
    std::uint32_t unk2C;                    // 02C
    void*         parent;                   // 030
    std::uint32_t parentIndex;              // 038
    std::uint32_t unk3C;                    // 03C
    void*         collisionObject;          // 040
    float         local[13];                // 048, rotation, position and scale
    float         world[13];                // 07C, the same three
    float         previousWorld[13];        // 0B0, the same three
    float         worldBound[4];            // 0E4, center and radius
    std::uint32_t objectFlags;              // 0F4
    void*         userData;                 // 0F8
    float         fadeAmount;               // 100
    std::uint32_t lastUpdatedFrameCounter;  // 104
    std::uint32_t unk108;                   // 108
    std::uint32_t unk10C;                   // 10C
    void*         propertyState;            // 110
    void*         effectState;              // 118
    void*         skinInstance;             // 120
    void*         modelData;                // 128
    std::uint64_t unk130;                   // 130
};
static_assert(sizeof(NiTriShape) == 0x138, "NiTriShape size");

// A triangle shape divided into segments; its RTTI name is BSSegmentedTriShape.
class Ownerf1d700 : public NiTriShape
{
public:
    static constexpr std::uint32_t kCloneContext = 0x3D;

    // Gets the object from the memory manager.
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerGuard != 2) {
            g_memoryManager.EnsureInit(&g_memoryManagerGuard);
        }
        return g_memoryManager.Allocate(a_size, 0, false);
    }

    // Starts with an empty segment table.
    Ownerf1d700() :
        NiTriShape()
    {
        numSegments = 0;
        unk144 = 0;
        segmentData = nullptr;
        unk148 = false;
        unk149 = false;
    }

    // Copies this shape into another one, which gets a segment table of its own; a table it already has is given back.
    void CopyMembers(Ownerf1d700* a_dest, NiCloningProcess& a_cloning)
    {
        NiTriShape::CopyMembers(a_dest, a_cloning);

        if (a_dest->segmentData != nullptr) {
            delete[] a_dest->segmentData;
        }
        if (segmentData != nullptr) {
            a_dest->numSegments = numSegments;
            a_dest->unk148 = unk148;
            a_dest->segmentData = new SegmentData[numSegments];
            for (std::uint32_t i = 0; i < numSegments; ++i) {
                a_dest->segmentData[i] = segmentData[i];
            }
        } else {
            a_dest->segmentData = nullptr;
            a_dest->numSegments = 0;
        }
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    SegmentData*  segmentData;    // 138
    std::uint32_t numSegments;    // 140
    std::uint32_t unk144;         // 144
    bool          unk148;         // 148
    bool          unk149;         // 149
    std::uint8_t  unk14A[0x06];   // 14A
};
static_assert(sizeof(Ownerf1d700) == 0x150, "Ownerf1d700 size");
