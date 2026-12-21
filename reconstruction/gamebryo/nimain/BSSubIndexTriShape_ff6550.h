// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from pinned-image observations and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSubIndexTriShape, BSTriShape, NiObject, NiCloningProcess, CreateClone, type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSubIndexTriShape::CreateClone, BSTriShape::CopyMembers, MemoryManager::Allocate, MemoryManager::Deallocate, MemoryManager::EnsureInit, SegmentData, index, unkTriCount, unkFlags, numTris, flags, segmentData, numSegments, unkSegCount, unk170, nonSegmented: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSubIndexTriShape::BSSubIndexTriShape: GUESS(low); parameter shape read from the pinned image listing
// MemoryManager, g_memoryManager, g_memoryManagerGuard, kGeometryTypeSubIndexTriShape, unknown08, unknown10, unknown151, unknown158, unknown172: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NiCloningProcess;

class MemoryManager
{
public:
    void  EnsureInit(std::int32_t* a_guard);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
    void  Deallocate(void* a_memory, bool a_alignmentRequired);
};

extern MemoryManager g_memoryManager;
extern std::int32_t  g_memoryManagerGuard;

struct SegmentData
{
    static void* operator new[](std::size_t a_size)
    {
        if (g_memoryManagerGuard != 2) {
            g_memoryManager.EnsureInit(&g_memoryManagerGuard);
        }
        return g_memoryManager.Allocate(a_size, 0, false);
    }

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

class NiObject
{
public:
    virtual ~NiObject();
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);

    std::uint8_t unknown08[0x08];  // 008
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class BSTriShape : public NiObject
{
public:
    BSTriShape(std::uint32_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3, std::uint32_t a_arg4);
    ~BSTriShape() override;

    void CopyMembers(BSTriShape* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unknown10[0x140];  // 010
    std::uint8_t type;              // 150
    std::uint8_t unknown151[0x07];  // 151
    std::uint8_t unknown158[0x08];  // 158
};
static_assert(sizeof(BSTriShape) == 0x160, "BSTriShape size");

class BSSubIndexTriShape : public BSTriShape
{
public:
    static constexpr std::uint8_t kGeometryTypeSubIndexTriShape = 8;

    BSSubIndexTriShape(std::uint32_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3, std::uint32_t a_arg4, std::uint32_t a_numSegments);
    ~BSSubIndexTriShape() override;

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17

    SegmentData*  segmentData;       // 160
    std::uint32_t numSegments;       // 168
    std::uint32_t unkSegCount;       // 16C
    bool          unk170;            // 170
    bool          nonSegmented;      // 171
    std::uint8_t  unknown172[0x06];  // 172
};
static_assert(sizeof(BSSubIndexTriShape) == 0x178, "BSSubIndexTriShape size");
