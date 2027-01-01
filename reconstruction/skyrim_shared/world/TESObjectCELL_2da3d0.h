// Source exposure: mixed (community declarations; symbol names of sibling builds; sibling sources; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: original declarations; BSMultiBoundRoom::AddJoinedMultiBound and NiTPointerList::AddTail are adapted from the cited sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: BSMultiBoundRoom::AddJoinedMultiBound, NiTPointerList::AddTail (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_7_o2.cpp:942
// BSNiNode, BSMultiBoundNode, BSMultiBoundRoom, BSMultiBound, BSMultiBoundShape, BSMultiBoundAABB, BSMultiBoundOBB: EXE_RTTI STANDIN; the merged headers of these classes bring a point, a pointer or a counted base that clashes with the cell header
// multiBound, cullingMode, lastAccumTime, center, size, rotation, SetCenter, GetType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundNode::SetMultiBound: SYMBOLS(fo4-pdb)
// NiTListItem, NiTPointerList, AddTail, m_pkHead, m_pkTail, m_uiCount, m_pkNext, m_pkPrev, m_element: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BGSPrimitive, MakeMultiBoundShape: the names of the merged skyrim_shared/forms/BGSPrimitivePlane_212f90.h
// portalList, occluderList, joinedMultiBoundList: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// AddJoinedMultiBound, SetShape, kOrientedBox, a_bound, a_shape: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "NiNode_2b9750.h"
#include "TESObjectCELL_2d94b0.h"

// One entry of a linked list.
template <class T>
struct NiTListItem
{
    NiTListItem() :
        m_pkNext(nullptr), m_pkPrev(nullptr)
    {}

    NiTListItem* m_pkNext;   // 00
    NiTListItem* m_pkPrev;   // 08
    T            m_element;  // 10
};

// A linked list of counted pointers.
template <class T>
class NiTPointerList
{
public:
    void AddTail(const T& a_element)
    {
        NiTListItem<T>* item = NewItem();
        item->m_element = a_element;
        item->m_pkNext = nullptr;
        item->m_pkPrev = m_pkTail;
        if (m_pkTail) {
            m_pkTail->m_pkNext = item;
        } else {
            m_pkHead = item;
        }
        m_pkTail = item;
        ++m_uiCount;
    }

    NiTListItem<T>* m_pkHead;   // 00
    NiTListItem<T>* m_pkTail;   // 08
    std::uint32_t   m_uiCount;  // 10

private:
    // The entries live on the game heap.
    static NiTListItem<T>* NewItem()
    {
        void* memory = MemoryManager::Instance().Allocate(sizeof(NiTListItem<T>), 0, false);
        return memory ? new (memory) NiTListItem<T> : nullptr;
    }
};
static_assert(sizeof(NiTPointerList<void*>) == 0x18, "NiTPointerList size");

class BSNiNode : public NiNode
{
};

// What a multibound has to lie in. Partial view: the slots are named only where a cell calls them.
class BSMultiBoundShape : public NiObject
{
public:
    // The type of a box that can be turned.
    static constexpr std::uint32_t kOrientedBox = 2;

    virtual std::uint32_t GetType();                           // 25
    virtual void          Slot26();                            // 26
    virtual void          Slot27();                            // 27
    virtual void          Slot28();                            // 28
    virtual void          Slot29();                            // 29
    virtual void          Slot2A();                            // 2A
    virtual void          Slot2B();                            // 2B
    virtual void          Slot2C();                            // 2C
    virtual void          SetCenter(const NiPoint3& a_center);  // 2D
    virtual void          Slot2E();                            // 2E

    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(BSMultiBoundShape) == 0x18, "BSMultiBoundShape size");

class BSMultiBoundAABB : public BSMultiBoundShape
{
public:
    std::uint32_t unk18;   // 18
    NiPoint3      center;  // 1C
    std::uint32_t unk28;   // 28
    NiPoint3      size;    // 2C
    std::uint64_t unk38;   // 38
};
static_assert(sizeof(BSMultiBoundAABB) == 0x40, "BSMultiBoundAABB size");

class BSMultiBoundOBB : public BSMultiBoundAABB
{
public:
    NiMatrix3 rotation;  // 40
    bool      unk64;     // 64
};
static_assert(sizeof(BSMultiBoundOBB) == 0x68, "BSMultiBoundOBB size");

// A bound that several nodes can share.
class BSMultiBound : public NiObject
{
public:
    void SetShape(BSMultiBoundShape* a_shape);  // callee at 0x2dd260

    std::uint32_t                unk10;  // 10
    NiPointer<BSMultiBoundShape> data;   // 18
};
static_assert(sizeof(BSMultiBound) == 0x20, "BSMultiBound size");

// A node whose children are drawn only while its bound is in sight.
class BSMultiBoundNode : public BSNiNode
{
public:
    BSMultiBoundNode();  // callee at 0xff2c90

    static void* operator new(std::size_t a_size);                     // callee at 0x10b9f0
    static void  operator delete(void* a_memory, std::size_t a_size);  // callee at 0x15a743c

    void SetMultiBound(BSMultiBound* a_bound);  // callee at 0x2dd220

    NiPointer<BSMultiBound> multiBound;     // 128
    std::uint32_t           cullingMode;    // 130
    float                   lastAccumTime;  // 134
};
static_assert(sizeof(BSMultiBoundNode) == 0x138, "BSMultiBoundNode size");

// A room. Partial view: its lights are left out.
class BSMultiBoundRoom : public BSMultiBoundNode
{
public:
    // Makes the bound of another room a part of this one.
    void AddJoinedMultiBound(BSMultiBound* a_bound) { joinedMultiBoundList.AddTail(a_bound); }

    NiTPointerList<void*>                   portalList;            // 138
    NiTPointerList<void*>                   occluderList;          // 150
    NiTPointerList<NiPointer<BSMultiBound>> joinedMultiBoundList;  // 168
};
static_assert(offsetof(BSMultiBoundRoom, joinedMultiBoundList) == 0x168, "BSMultiBoundRoom::joinedMultiBoundList offset");

// The simple shape that was given to a reference in the editor. Partial view.
class BGSPrimitive
{
public:
    virtual ~BGSPrimitive();                                            // 00
    virtual void               Slot01();                                // 01
    virtual void               Slot02();                                // 02
    virtual void               Slot03();                                // 03
    virtual BSMultiBoundShape* MakeMultiBoundShape(NiPoint3& a_angle);  // 04
};
