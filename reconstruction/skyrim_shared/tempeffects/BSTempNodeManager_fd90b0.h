// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body; the deferred release, slots and offsets come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tes_ob1_variant.cpp:3574
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00aa0000_o2.cpp:5991
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140050000_3_o2.cpp:231
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:25926 resembles NiObject::IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTempNodeManager::RemoveExpired, BSTempNodeManager::UpdateTime, NiNode::GetChild, BSTempNode::SetTime, BSTempNode::Expired, NiObject::IsKindOf, CastNode
// BSTempNodeManager::RemoveExpired, afTime, BSTempNode::UpdateTime, BSTempNode::GetChild, BSTempNode::SetTime, BSTempNode::Expired, BSTempNode::time, CastNode: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); UpdateTime and GetChild stand here on the manager and on the node; CrashLogger calls the function UpdateTempNodeTimers
// NiObject::IsKindOf, a_rtti: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTempNodeManager::time: GUESS(low); named after BSTempNode::time
// BSTempNode, BSTempNodeManager, QueueNiRefObjectForDeferredRelease: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiObject::GetRTTI, NiRTTI, NiRTTI::name, NiRTTI::baseRTTI, NiRTTI_BSTempNode, NiAVObject, NiNode, NiNode::DetachChildAt1, a_idx, a_childOut, NiNode::children, NiTObjectArray, NiTObjectArray::_data, NiTObjectArray::_capacity, NiTObjectArray::_freeIdx, NiTObjectArray::_size, NiTObjectArray::_growthSize: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::name, NiAVObject::controllers, NiAVObject::extra, NiAVObject::extraDataSize, NiAVObject::maxSize, NiAVObject::parent, NiAVObject::parentIndex, NiAVObject::collisionObject, NiAVObject::local, NiAVObject::world, NiAVObject::previousWorld, NiAVObject::worldBound, NiAVObject::flags, NiAVObject::userData, NiAVObject::fadeAmount, NiAVObject::lastUpdatedFrameCounter, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiMatrix3, NiMatrix3::entry, NiTransform, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiBound, NiBound::center, NiBound::radius: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first five lie in its base class there
// a_object, a_index, unk2C, unk3C, unk108, Slot03 to Slot38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

// The run-time type record of a scene class.
class NiRTTI
{
public:
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};
extern const NiRTTI NiRTTI_BSTempNode;  // data at 0x332de30; the image's GetRTTI of that class returns it

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24

    // Tells whether the object is of a class or of one derived from it.
    bool IsKindOf(const NiRTTI* a_rtti) const
    {
        for (const NiRTTI* rtti = GetRTTI(); rtti; rtti = rtti->baseRTTI) {
            if (rtti == a_rtti) {
                return true;
            }
        }
        return false;
    }
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiMatrix3
{
    float entry[3][3];  // 00
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};

struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};

class NiNode;

class NiAVObject : public NiObject
{
public:
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34

    const char*   name;                     // 010
    void*         controllers;              // 018
    void*         extra;                    // 020
    std::uint16_t extraDataSize;            // 028
    std::uint16_t maxSize;                  // 02A
    std::uint32_t unk2C;                    // 02C
    NiNode*       parent;                   // 030
    std::uint32_t parentIndex;              // 038
    std::uint32_t unk3C;                    // 03C
    void*         collisionObject;          // 040
    NiTransform   local;                    // 048
    NiTransform   world;                    // 07C
    NiTransform   previousWorld;            // 0B0
    NiBound       worldBound;               // 0E4
    std::uint32_t flags;                    // 0F4
    void*         userData;                 // 0F8
    float         fadeAmount;               // 100
    std::uint32_t lastUpdatedFrameCounter;  // 104
    std::uint64_t unk108;                   // 108
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject::worldBound offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();  // 00

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

// A partial view: the slots after the used one are left out.
class NiNode : public NiAVObject
{
public:
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void DetachChildAt1(std::uint32_t a_idx, NiPointer<NiAVObject>& a_childOut);  // 39

    NiAVObject* GetChild(std::uint32_t a_index) const { return children._data[a_index].get(); }

    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");

// A node that stays in the scene for a limited time.
class BSTempNode : public NiNode
{
public:
    // Sets the time that is left, which never falls below zero.
    void SetTime(float afTime)
    {
        time = afTime;
        if (time < 0.0f) {
            time = 0.0f;
        }
    }

    bool Expired() const { return time == 0.0f; }

    float time;  // 128
};
static_assert(offsetof(BSTempNode, time) == 0x128, "BSTempNode::time offset");

// Returns the object as a temporary node, or null when it is none.
inline BSTempNode* CastNode(NiAVObject* a_object)
{
    if (!a_object) {
        return nullptr;
    }
    return a_object->IsKindOf(&NiRTTI_BSTempNode) ? static_cast<BSTempNode*>(a_object) : nullptr;
}

class BSTempNodeManager : public NiNode
{
public:
    void RemoveExpired(float afTime);  // compared: 0xfd90b0

    // Notes the current time and returns how much has passed since the last call.
    float UpdateTime(float afTime)
    {
        const float delta = time != 0.0f ? afTime - time : time;
        time = afTime;
        return delta;
    }

    float time;  // 128
};
static_assert(offsetof(BSTempNodeManager, time) == 0x128, "BSTempNodeManager::time offset");

// Puts an object on the list whose references are given back later.
void QueueNiRefObjectForDeferredRelease(const NiPointer<NiRefObject>& a_object);  // callee at 0xeec430
