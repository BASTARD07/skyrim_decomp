// Source exposure: mixed (and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSMultiBoundRoom::BSMultiBoundRoom, portalList, occluderList, joinedMultiBoundList, lights: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayHeapAllocator, BSTArrayHeapAllocator::BSTArrayHeapAllocator, Zero4Bytes: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBoundNode, BSMultiBoundNode::BSMultiBoundNode, unkF4: GUESS(low)
// NiTPointerList, NiPointerView, BSTArrayView, BSPortal, BSOcclusionShape, BSMultiBound, BSLight: GUESS(low) STANDIN; local views for the members the constructor touches
#pragma once

#include <cstddef>
#include <cstdint>

class BSPortal;
class BSOcclusionShape;
class BSMultiBound;
class BSLight;

void Zero4Bytes(std::uint32_t* a_value);

struct BSTArrayHeapAllocator
{
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();

    std::uint64_t unk00;
};

template <class T>
struct NiPointerView
{
    T* ptr;
};

template <class T>
struct NiTPointerList
{
    NiTPointerList()
    {
        count = 0;
        head = nullptr;
        tail = nullptr;
    }
    ~NiTPointerList();

    T* head;
    T* tail;
    std::uint32_t count;
    std::uint32_t unk14;
};
static_assert(sizeof(NiTPointerList<BSPortal>) == 0x18, "pointer list size");

template <class T>
struct BSTArrayView
{
    BSTArrayView() :
        allocator()
    {
        Zero4Bytes(&size);
    }

    BSTArrayHeapAllocator allocator;
    // 08
    T* data;
    // 10
    std::uint32_t size;
    std::uint32_t capacity;
};
static_assert(sizeof(BSTArrayView<BSLight>) == 0x18, "light array size");
static_assert(offsetof(BSTArrayView<BSLight>, size) == 0x10, "light array size offset");

class BSMultiBoundNode
{
public:
    BSMultiBoundNode();
    virtual ~BSMultiBoundNode();

    std::uint64_t unk08_q[29];
    std::uint32_t unkF0;
    // F4
    std::uint32_t unkF4;
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
};
static_assert(sizeof(BSMultiBoundNode) == 0x138, "multi bound node size");
static_assert(offsetof(BSMultiBoundNode, unkF4) == 0xF4, "flag offset");

class BSMultiBoundRoom : public BSMultiBoundNode
{
public:
    BSMultiBoundRoom();
    ~BSMultiBoundRoom() override;

    // 138
    NiTPointerList<BSPortal> portalList;
    // 150
    NiTPointerList<BSOcclusionShape> occluderList;
    // 168
    NiTPointerList<NiPointerView<BSMultiBound>> joinedMultiBoundList;
    // 180
    BSTArrayView<BSLight> lights;
};
static_assert(sizeof(BSMultiBoundRoom) == 0x198, "multi bound room size");
static_assert(offsetof(BSMultiBoundRoom, portalList) == 0x138, "portal list offset");
static_assert(offsetof(BSMultiBoundRoom, lights) == 0x180, "lights offset");
