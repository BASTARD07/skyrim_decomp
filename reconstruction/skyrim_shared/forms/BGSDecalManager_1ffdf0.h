// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: BGSDecalManager::UpdateSimpleDecals adapted from the cited sibling body and corrected to the pinned image listing; the lock and the array clearing were drafted from the listing and merged units before the cited bodies of the same shape were read; the array accessors follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsdecalmanager.cpp:36
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d7cfa0.cpp:59 (BSNonReentrantSpinLock::Lock)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_9_f4_mbstarrayheap.cpp:50 (BSTArray::Clear)
// Community source: BSNonReentrantSpinLock::Lock and BSNonReentrantSpinLock::Unlock resemble powerof3/CommonLibSSE@654e55f src/RE/B/BSAtomic.cpp:12 and :20 (found by the origin check after drafting; that file was not opened; nothing was adapted from it; GPL-3.0)
// BGSDecalManager::UpdateSimpleDecals, BSTempEffectSimpleDecal::FinalizeGeometry: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiObject, NiObject::GetRTTI, NiObject::AsNode, NiObject::AsSwitchNode, NiObject::AsFadeNode, NiObject::AsMultiBoundNode, NiObject::AsGeometry, NiObject::AsTriStrips, NiObject::AsTriShape, NiObject::AsSegmentedTriShape, NiObject::AsSubIndexTriShape, NiObject::AsDynamicTriShape, NiObject::AsNiGeometry, NiObject::AsNiTriBasedGeom, NiObject::AsNiTriShape, NiObject::AsParticlesGeom, NiObject::AsLinesGeom, NiObject::AsBhkNiCollisionObject, NiObject::AsBhkBlendCollisionObject, NiObject::AsBhkAttachmentCollisionObject, NiObject::AsBhkRigidBody, NiObject::AsBhkLimitedHingeConstraint, NiObject::CreateClone, NiObject::LoadBinary, NiObject::LinkObject, NiObject::RegisterStreamables, NiObject::SaveBinary, NiObject::IsEqual, NiObject::ProcessClone, NiObject::PostLinkObject, NiObject::StreamCanSkip, NiObject::GetStreamableRTTI, NiObject::GetBlockAllocationSize, NiObject::GetGroup, NiObject::SetGroup, NiObject::AsNiControllerManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_cloning, a_stream, a_object, a_group: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffect, BSTempEffect::Initialize, lifetime, cell, age, initialized, effectID, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slots after Initialize are left out
// BSTempEffectSimpleDecal, effect3D, permanent, unk30, unk38, unk40, unk44, unk55, BSGeometry: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the members after unk55 are left out
// BSTempEffectSimpleDecal::state: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSDecalManager, unk00, decalCountCurrentFrame, skinDecalCountCurrentFrame, decalCount, skinDecalCount, unk14, decals: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BSTArrayHeapAllocator, BSTArray, BSTArray::data, BSTArray::size, BSTArray::operator[], _data, _capacity, _size, a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGraphics, Renderer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Renderer::Function1009cf0, Renderer::Function1009d10, g_renderer3331f40: GUESS(low); the functions named as in the merged units bsshader/Renderer_1009cf0.h and bsshader/Renderer_1009d10.h; one name for the global in this unit and in bsscaleform/BSScaleformRenderer_117bc50.h, which is not merged
// BSTArrayHeapAllocator::Free, BSTArray::Clear, BSTArray::DestroyItems, unk0C, BSTArray::unk14, a_item, DestroyItems::a_count, BSNonReentrantSpinLockGuard, a_lock, lock, g_decalLock21a3df0, kFinalizeState, a_milliseconds: GUESS(low)
// BGSDecalManager::unk14: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNonReentrantSpinLock, BSNonReentrantSpinLock::Lock, BSNonReentrantSpinLock::Unlock, BSNonReentrantSpinLock::uiLock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling waits longer after many tries and frees the word in another way
// NiRefObject, NiPointer: declared and labelled in gamebryo/nimain/NiPointer.h
// Adapted bodies: BGSDecalManager::UpdateSimpleDecals from the cited sibling; BSTArray (data, size, operator[]) from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h; BSTArray::Clear and BSTArray::DestroyItems follow the array destructor in bscore/BSTArray_585690.h of this project; BSNonReentrantSpinLock::Lock has the shape of the cited sibling body
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_a_f4_mbsscraparray-bstarray.cpp:109 resembles BSTArray::DestroyItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSDecalManager::decals: the community header has NiPointer<BSTempEffect> as the element type; the class used here derives from it
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "gamebryo/nimain/NiPointer.h"

class BSDynamicTriShape;
class BSFadeNode;
class BSGeometry;
class BSLines;
class BSMultiBoundNode;
class BSSegmentedTriShape;
class BSSubIndexTriShape;
class BSTriShape;
class NiCloningProcess;
class NiControllerManager;
class NiGeometry;
class NiNode;
class NiObjectGroup;
class NiParticles;
class NiRTTI;
class NiStream;
class NiSwitchNode;
class NiTriBasedGeom;
class NiTriShape;
class NiTriStrips;
class bhkAttachmentCollisionObject;
class bhkBlendCollisionObject;
class bhkLimitedHingeConstraint;
class bhkNiCollisionObject;
class bhkRigidBody;
class TESObjectCELL;

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

class NiObject : public NiRefObject
{
public:
    ~NiObject() override;  // 00
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode* AsNode();  // 03
    virtual NiSwitchNode* AsSwitchNode();  // 04
    virtual BSFadeNode* AsFadeNode();  // 05
    virtual BSMultiBoundNode* AsMultiBoundNode();  // 06
    virtual BSGeometry* AsGeometry();  // 07
    virtual NiTriStrips* AsTriStrips();  // 08
    virtual BSTriShape* AsTriShape();  // 09
    virtual BSSegmentedTriShape* AsSegmentedTriShape();  // 0A
    virtual BSSubIndexTriShape* AsSubIndexTriShape();  // 0B
    virtual BSDynamicTriShape* AsDynamicTriShape();  // 0C
    virtual NiGeometry* AsNiGeometry();  // 0D
    virtual NiTriBasedGeom* AsNiTriBasedGeom();  // 0E
    virtual NiTriShape* AsNiTriShape();  // 0F
    virtual NiParticles* AsParticlesGeom();  // 10
    virtual BSLines* AsLinesGeom();  // 11
    virtual bhkNiCollisionObject* AsBhkNiCollisionObject();  // 12
    virtual bhkBlendCollisionObject* AsBhkBlendCollisionObject();  // 13
    virtual bhkAttachmentCollisionObject* AsBhkAttachmentCollisionObject();  // 14
    virtual bhkRigidBody* AsBhkRigidBody();  // 15
    virtual bhkLimitedHingeConstraint* AsBhkLimitedHingeConstraint();  // 16
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);  // 17
    virtual void LoadBinary(NiStream& a_stream);  // 18
    virtual void LinkObject(NiStream& a_stream);  // 19
    virtual bool RegisterStreamables(NiStream& a_stream);  // 1A
    virtual void SaveBinary(NiStream& a_stream);  // 1B
    virtual bool IsEqual(NiObject* a_object);  // 1C
    virtual void ProcessClone(NiCloningProcess& a_cloning);  // 1D
    virtual void PostLinkObject(NiStream& a_stream);  // 1E
    virtual bool StreamCanSkip();  // 1F
    virtual const NiRTTI* GetStreamableRTTI() const;  // 20
    virtual std::uint32_t GetBlockAllocationSize() const;  // 21
    virtual NiObjectGroup* GetGroup() const;  // 22
    virtual void SetGroup(NiObjectGroup* a_group);  // 23
    virtual NiControllerManager* AsNiControllerManager();  // 24
};
static_assert(sizeof(NiObject) == 0x10, "NiObject community size");

class BSTempEffect : public NiObject
{
public:
    ~BSTempEffect() override;   // 00
    virtual void Initialize();  // 25

    float          lifetime;     // 10
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint32_t  effectID;     // 28
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

class BSTempEffectSimpleDecal : public BSTempEffect
{
public:
    ~BSTempEffectSimpleDecal() override;  // 00
    void Initialize() override;           // 25

    void FinalizeGeometry();  // callee at 0x4b1ec0

    std::uint64_t         unk30;      // 30
    std::uint64_t         unk38;      // 38
    std::uint32_t         unk40;      // 40
    std::uint32_t         unk44;      // 44
    NiPointer<NiObject>   effect3D;   // 48
    std::uint32_t         state;      // 50
    bool                  permanent;  // 54
    bool                  unk55;      // 55
};
static_assert(offsetof(BSTempEffectSimpleDecal, state) == 0x50, "BSTempEffectSimpleDecal::state offset");
static_assert(offsetof(BSTempEffectSimpleDecal, unk55) == 0x55, "BSTempEffectSimpleDecal::unk55 offset");

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    void Free();  // callee at 0xce0ed0

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator
{
public:
    // The elements.
    T* data() const { return static_cast<T*>(_data); }

    // How many elements are in use.
    std::uint32_t size() const { return _size; }

    // One element; the index is not checked.
    T& operator[](std::uint32_t a_pos) { return data()[a_pos]; }

    // Destroys the elements and gives the storage back.
    void Clear()
    {
        if (_data) {
            DestroyItems(data(), size());
            Free();
            _size = 0;
        }
    }

    std::uint32_t _size;  // 10
    std::uint32_t unk14;  // 14

private:
    // Destroys elements in order.
    static void DestroyItems(T* a_item, std::uint32_t a_count)
    {
        for (std::uint32_t i = 0; i < a_count; ++i) {
            a_item->~T();
            ++a_item;
        }
    }
};
static_assert(sizeof(BSTArray<NiPointer<BSTempEffectSimpleDecal>>) == 0x18, "BSTArray size");

namespace BSGraphics
{
    // Partial view: only the two calls.
    class Renderer
    {
    public:
        void Function1009cf0();  // enters the renderer's lock; callee at 0x1009cf0
        void Function1009d10();  // leaves the renderer's lock; callee at 0x1009d10
    };
}
extern BSGraphics::Renderer g_renderer3331f40;  // rva: 0x3331f40

// A lock of one word that its own holder must not take again.
class BSNonReentrantSpinLock
{
public:
    // Waits until the word is free and takes it.
    void Lock()
    {
        // take the free word atomically, giving up the time slice between tries
        while (_InterlockedCompareExchange(&uiLock, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();  // full fence after taking the word
    }

    // Frees the word.
    void Unlock()
    {
        uiLock = 0;
        _mm_mfence();  // full fence after freeing the word
    }

    long uiLock;  // 00; 0 while free, 1 while taken
};
extern BSNonReentrantSpinLock g_decalLock21a3df0;

// Holds a lock for as long as it lives.
class BSNonReentrantSpinLockGuard
{
public:
    explicit BSNonReentrantSpinLockGuard(BSNonReentrantSpinLock& a_lock) : lock(a_lock) { lock.Lock(); }
    ~BSNonReentrantSpinLockGuard() { lock.Unlock(); }

    BSNonReentrantSpinLock& lock;  // 00
};

class BGSDecalManager
{
public:
    void UpdateSimpleDecals();  // compared: 0x1ffdf0

    std::uint32_t                                unk00;                       // 00
    std::uint32_t                                decalCountCurrentFrame;      // 04
    std::uint32_t                                skinDecalCountCurrentFrame;  // 08
    std::uint32_t                                decalCount;                  // 0C
    std::uint32_t                                skinDecalCount;              // 10
    bool                                         unk14;                       // 14
    BSTArray<NiPointer<BSTempEffectSimpleDecal>> decals;                      // 18
};
static_assert(offsetof(BGSDecalManager, decals) == 0x18, "BGSDecalManager::decals offset");
