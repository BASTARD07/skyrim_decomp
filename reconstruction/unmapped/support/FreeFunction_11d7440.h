// Source exposure: mixed (the pinned image listing; through included headers: community declarations, CrashLogger PDB names, type information of the image, 2013 map names, and sibling sources).
// Code origin: original reconstruction from the pinned image listing; memory context scope and array templates reused from included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Reader_11d7440, VirtualNode_11d7440, PathNode_11d7440, VirtualNodeArray_11d7440, ScrapAlloc_11d7440, ScrapPathArray_11d7440, PathData_11d7440, Function11d7440: GUESS(low) STANDIN
// MemoryContextScope, BSTArray, BSTArrayBase, BSTArrayHeapAllocator: from included headers, labelled there
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/MemoryContextScope.h"

#include <cstddef>
#include <cstdint>

struct ScrapAlloc_11d7440
{
    ScrapAlloc_11d7440() : pHeap(nullptr), pBuffer(nullptr), iAllocSize(0) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);                                                                                                // callee at 0xce1010
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize);             // callee at 0xce10a0
    void Deallocate();                                                                                                                                             // callee at 0xce11f0

    void*         QBuffer() const { return pBuffer; }
    std::uint32_t QAllocSize() const { return iAllocSize; }

    void*         pHeap;       // 00
    void*         pBuffer;     // 08
    std::uint32_t iAllocSize;  // 10
};
static_assert(sizeof(ScrapAlloc_11d7440) == 0x18, "layout");

struct Reader_11d7440
{
    virtual void VSlot00() = 0;                       // 00
    virtual void VSlot01() = 0;                       // 08
    virtual void VSlot02() = 0;                       // 10
    virtual void VSlot03() = 0;                       // 18
    virtual void ReadUInt32(std::uint32_t& a_out) = 0;  // 20
    virtual void ReadInt32(std::int32_t& a_out) = 0;    // 28
    virtual void VSlot06() = 0;                       // 30
    virtual void VSlot07() = 0;                       // 38
    virtual void VSlot08() = 0;                       // 40
    virtual void VSlot09() = 0;                       // 48
    virtual void ReadBool(bool& a_out) = 0;           // 50
};

struct VirtualNode_11d7440
{
    void Read(Reader_11d7440* a_reader);  // callee at 0x12039f0

    float         posX00;        // 00
    float         posY04;        // 04
    float         posZ08;        // 08
    std::uint32_t unk0C;         // 0C
    void*         navMesh10;     // 10
    void*         navMeshArr18;  // 18
    void*         cell20;        // 20
    std::uint16_t triangle28;    // 28
    std::uint8_t  flags2A;       // 2A
    std::uint8_t  clientData2B;  // 2B
    std::uint32_t unk2C;         // 2C
    void*         action30;      // 30
};
static_assert(sizeof(VirtualNode_11d7440) == 0x38, "layout");

struct PathNode_11d7440
{
    PathNode_11d7440();                   // callee at 0x1203c50
    ~PathNode_11d7440();                  // callee at 0x1203e30
    void Read(Reader_11d7440* a_reader);  // callee at 0x1203e70

    float         posX00;        // 00
    float         posY04;        // 04
    float         posZ08;        // 08
    std::uint32_t unk0C;         // 0C
    void*         navMesh10;     // 10
    void*         navMeshArr18;  // 18
    void*         cell20;        // 20
    std::uint16_t triangle28;    // 28
    std::uint8_t  flags2A;       // 2A
    std::uint8_t  clientData2B;  // 2B
    std::uint32_t unk2C;         // 2C
    void*         action30;      // 30
    float         tangentX38;    // 38
    float         tangentY3C;    // 3C
    float         tangentZ40;    // 40
    std::uint32_t unk44;         // 44
};
static_assert(sizeof(PathNode_11d7440) == 0x48, "layout");

struct VirtualNodeArray_11d7440
{
    bool SetSize(std::uint32_t a_size);  // callee at 0x11dd000

    inline VirtualNode_11d7440& operator[](std::uint32_t a_index)
    {
        VirtualNode_11d7440* const items = capacity < 0 ? reinterpret_cast<VirtualNode_11d7440*>(local) : heap;
        return items[a_index];
    }

    std::int32_t capacity;  // 00
    union
    {
        VirtualNode_11d7440* heap;
        std::uint8_t         local[2 * sizeof(VirtualNode_11d7440)];
    };  // 08
    std::uint32_t size;   // 78
};
static_assert(sizeof(VirtualNodeArray_11d7440) == 0x80, "layout");

template <>
bool BSTArray<PathNode_11d7440, BSTArrayHeapAllocator>::SetSize(std::uint32_t a_size);  // callee at 0x11dcf10

struct ScrapPathArray_11d7440 : public BSTArray<PathNode_11d7440, ScrapAlloc_11d7440>
{
    ScrapPathArray_11d7440() = default;

    ~ScrapPathArray_11d7440()
    {
        if (this->QItems() != nullptr) {
            this->DestructItems(0, this->QSize());
            this->Deallocate();
            this->iSize = 0;
        }
    }
};
static_assert(sizeof(ScrapPathArray_11d7440) == 0x20, "layout");

struct PathData_11d7440
{
    void*                                             unk00;           // 00
    VirtualNodeArray_11d7440                          virtualNodes08;  // 08
    std::int32_t                                      unk88;           // 88
    std::int32_t                                      unk8C;           // 8C
    BSTArray<PathNode_11d7440, BSTArrayHeapAllocator> pathNodes90;     // 90
    bool                                              unkA8;           // A8
    bool                                              unkA9;           // A9
};
static_assert(offsetof(PathData_11d7440, virtualNodes08) == 0x08, "layout");
static_assert(offsetof(PathData_11d7440, unk88) == 0x88, "layout");
static_assert(offsetof(PathData_11d7440, pathNodes90) == 0x90, "layout");
static_assert(offsetof(PathData_11d7440, unkA8) == 0xA8, "layout");

void Function11d7440(PathData_11d7440* a_path, Reader_11d7440* a_reader);  // compared: 0x11d7440
