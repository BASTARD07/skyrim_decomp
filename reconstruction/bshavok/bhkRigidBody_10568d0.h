// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScrapHeap, ScrapHeap::Allocate, ScrapHeap::Deallocate, NiCloningProcess, bhkBlendCollisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetThreadScrapHeap, GetHavokProperty, HavokPropertyValue, HavokPropertyValue::data, scaleX, unk28, unk2C, unk30, world: GUESS(low)
#pragma once

#include "../bscore/MemoryManager.h"
#include "bhkRigidBody.h"

// The scratch heap of one thread.
class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
    void  Deallocate(void* a_memory);                             // callee at 0xcdfc60
};

ScrapHeap* GetThreadScrapHeap(MemoryManager* a_manager, std::uint32_t a_reserved);  // callee at 0xcdd7e0

// A property value stored on a Havok object.
struct HavokPropertyValue
{
    HavokPropertyValue();  // declared because GetHavokProperty returns the value through memory, as a class with a constructor is

    void* data;  // 00
};

HavokPropertyValue GetHavokProperty(hkReferencedObject* a_object, std::uint32_t a_key);  // callee at 0x1047d80

// The part of the cloning process this unit reads.
class NiCloningProcess
{
public:
    std::uint8_t unk00[0x68];  // 00
    float        scaleX;       // 68
};
static_assert(offsetof(NiCloningProcess, scaleX) == 0x68, "NiCloningProcess scale offset");

// The part of the blend collision object the world changes use.
class bhkBlendCollisionObject : public NiObject
{
public:
    std::uint8_t unk10[0x18];  // 10
    float        unk28;        // 28
    float        unk2C;        // 2C
    void*        unk30;        // 30
    bhkWorld*    world;        // 38
};
static_assert(offsetof(bhkBlendCollisionObject, world) == 0x38, "blend collision object world offset");
