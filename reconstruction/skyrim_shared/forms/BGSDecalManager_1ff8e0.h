// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; solved units; the executable's RTTI; the pinned image listing).
// Code origin: original, from the pinned image listing, except NiRefObject::DecRefCount and the NiPointer members, which follow the cited declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_3_o2.cpp:15 (opened after the draft: the names TaskQueueInterface and QueueRemoveDecal; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_a_f4.cpp:230 (opened after the draft: the name RemoveDecal; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSDecalManager, BGSDecalNode, NiNode, NiAVObject, NiObjectNET, BSTempEffect, BSTempEffectSimpleDecal, NiRefObject, NiObject: EXE_RTTI
// NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiPointer, NiPointer::get, _ptr, lifetime, cell, age, initialized, effectID, decalNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTempEffect::Function4a9be0, BSTempEffect::Function4a9c90, a_out, a_id: GUESS(low); from the solved units BSTempEffect_4a9be0 and BSTempEffect_4a9c90
// BGSDecalManager::RemoveDecal, TaskQueueInterface::QueueRemoveDecal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); that these are the same functions is inferred from the arguments and the queue call
// BGSDecalNode::DetachEffect: GUESS(low); the name the merged unmapped/support/BSTempEffectSimpleDecal_4b2870.h gives this callee
// g_taskQueue3242650, a_effectID, a_permanent, a_decal, effect, found, decal, remaining, refCount, unk0C, unk14, unk25, unk26, unk2C, unk30: GUESS(low)
// TESObjectCELL: EXE_RTTI
// TaskQueueInterface: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESObjectCELL;

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Counts one holder out; the last one destroys the object.
    void DecRefCount()
    {
        // Atomic: holders on several threads share the count.
        const long remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    // volatile: holders on several threads count themselves in and out.
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

template <class T>
class NiPointer
{
public:
    // Holds nothing.
    NiPointer() : _ptr(nullptr) {}

    // Lets go of the object.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    // The object held, or null.
    T* get() const { return _ptr; }

private:
    T* _ptr;  // 00
};

class NiObject : public NiRefObject
{
};

class BSTempEffect : public NiObject
{
public:
    // Both take the effect with the given ID out of one of the two lists; false when it is not there.
    // guess: the first serves the ordinary decals, the second the permanent ones.
    static bool Function4a9be0(NiPointer<BSTempEffect>* a_out, std::uint32_t a_id);
    static bool Function4a9c90(NiPointer<BSTempEffect>* a_out, std::uint32_t a_id);

    float lifetime;          // 10
    std::uint32_t unk14;     // 14
    TESObjectCELL* cell;     // 18
    float age;               // 20
    bool initialized;        // 24
    std::uint8_t unk25;      // 25
    std::uint16_t unk26;     // 26
    std::uint32_t effectID;  // 28
    std::uint32_t unk2C;     // 2C
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

class BSTempEffectSimpleDecal;

// Partial views: the classes between the general object and the decal node.
class NiObjectNET : public NiObject
{
};

class NiAVObject : public NiObjectNET
{
};

class NiNode : public NiAVObject
{
};

class BGSDecalNode : public NiNode
{
public:
    // guess: takes a decal off this node.
    void DetachEffect(BSTempEffectSimpleDecal* a_decal);
};

// Partial view: only the decal node is named.
class BSTempEffectSimpleDecal : public BSTempEffect
{
public:
    std::uint64_t unk30[40];            // 030
    NiPointer<BGSDecalNode> decalNode;  // 170
};
static_assert(offsetof(BSTempEffectSimpleDecal, decalNode) == 0x170, "BSTempEffectSimpleDecal::decalNode offset");

// Carries work over to the thread that may do it.
class TaskQueueInterface
{
public:
    void QueueRemoveDecal(std::uint32_t a_effectID, bool a_permanent);
};
extern TaskQueueInterface* g_taskQueue3242650;

// Whether the current work has to be queued instead of done at once.
bool IsTaskPoolRequired();

class BGSDecalManager
{
public:
    // guess: removes the decal with an effect ID and takes it off its node; false when that was queued, or there was nothing to take off.
    bool RemoveDecal(std::uint32_t a_effectID, bool a_permanent);  // compared: 0x1ff8e0
};
