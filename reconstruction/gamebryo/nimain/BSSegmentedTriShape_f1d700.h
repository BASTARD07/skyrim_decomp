// Source exposure: mixed (community declarations; CrashLogger PDB names; declarations from reconstruction/bscore/AutoMemContext.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from pinned-image observations, in the form of the matched unit gamebryo/nimain/BSSubIndexTriShape_ff5d10.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject_f1d700, NiCloningProcess, CreateClone, Deallocate, a_size, a_alignment, a_alignmentRequired, a_cloning: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTriShape: RTTI
// BSSegmentedTriShape_f1d700: GUESS(low)
// MemoryManager::Allocate, MemoryManager::EnsureInit, SegmentData, index, unkTriCount, unkFlags, numTris, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, CopyMembers, g_memoryManager, g_memoryManagerGuard, kCloneContext: GUESS(low)
// a_guard, a_memory, a_ptr, a_dest, context, clone, i: GUESS(low)
// unknown08, unknown09, unknown10, unknown11: GUESS(low)
// segmentData, numSegments, unk144, unk148, unk149, unk14A: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// BSTriShape: GUESS(low); partial view, the name is that of the class the engine derives from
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

    // Hands the table back to the memory manager.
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
class NiObject_f1d700
{
public:
    virtual ~NiObject_f1d700();
    virtual NiObject_f1d700* CreateClone(NiCloningProcess& a_cloning);

    std::uint8_t unknown08[0x08];  // 008
};
static_assert(sizeof(NiObject_f1d700) == 0x10, "NiObject_f1d700 size");

// A triangle shape, of which only the size and the member copy are used here.
class BSTriShape : public NiObject_f1d700
{
public:
    BSTriShape();
    ~BSTriShape() override;

    void CopyMembers(BSTriShape* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unknown10[0x128];  // 010
};
static_assert(sizeof(BSTriShape) == 0x138, "BSTriShape size");

// A triangle shape divided into segments; its RTTI name is BSSegmentedTriShape.
class BSSegmentedTriShape_f1d700 : public BSTriShape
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
    BSSegmentedTriShape_f1d700() :
        BSTriShape()
    {
        numSegments = 0;
        unk144 = 0;
        segmentData = nullptr;
        unk148 = false;
        unk149 = false;
    }

    NiObject_f1d700* CreateClone(NiCloningProcess& a_cloning) override;

    SegmentData*  segmentData;    // 138
    std::uint32_t numSegments;    // 140
    std::uint32_t unk144;         // 144
    bool          unk148;         // 148
    bool          unk149;         // 149
    std::uint8_t  unk14A[0x06];   // 14A
};
static_assert(sizeof(BSSegmentedTriShape_f1d700) == 0x150, "BSSegmentedTriShape_f1d700 size");
