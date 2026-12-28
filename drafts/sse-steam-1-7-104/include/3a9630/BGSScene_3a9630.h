// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the FNV, Fallout 3 and Fallout 4 sibling decompilations, named by the origin check only; community declarations, read through declaration lines only, and through the included skyrim_shared/refs/BSHandleRefObject.h; CrashLogger PDB names; the merged skyrim_shared/quest/BGSScene.h and BGSScene.cpp, read for the visitor and the scene layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the visitor and the scene members follow the merged skyrim_shared/quest/BGSScene.h
// Adapted bodies: none known. The origin check reports NiPointer::NiPointer as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:210 (CC0-1.0); NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:210 resembles NiPointer::NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSScene, TESQuest, TESForm, TESObjectREFR, Actor: EXE_RTTI
// BGSScene::parentQuest, BGSScene::isPlaying, TESObjectREFR::GetCurrentScene, TESObjectREFR::SetCurrentScene, TESForm::formType, FormType, ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::CreateRefHandleByAliasID, a_handle, a_aliasID, ObjectRefHandle, NiPointer, BSContainer, ForEachResult, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandleManagerInterface, BSPointerHandleManagerInterface::GetSmartPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the lookup at 0x17ed00 as in the merged bscore/BSPointerHandleManagerInterface_17ed00.h
// SceneActorVisitor, SceneActorVisitor::Visit, SceneActorVisitor::scene, SceneActorVisitor::flag, a_actorID: GUESS(low); as in the merged skyrim_shared/quest/BGSScene.h
// BGSScene::HasActorFlag, a_scene, a_out, native, Actor::sceneLock, Actor::TryLockScene, Actor::UnlockScene, kNoActor, kSceneActorFlagBit, a_ref, a_bit, Slot*: GUESS(low)
// TESForm::unk08, TESForm::unk10, TESForm::unk18, TESForm::unk1B, TESObjectREFR::unk30, Actor::unkA0, BGSScene::unk20, BGSScene::unkA0, BGSScene::unkB5: GUESS(low)
// BGSScene::unkB1, BGSScene::unkB4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG's placeholder names
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/skyrim_shared/refs/BSHandleRefObject.h"

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class BGSScene;

struct ObjectRefHandle
{
    std::uint32_t native;  // 00
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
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
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual BGSScene* GetCurrentScene() const;    // 4A
    virtual void      SetCurrentScene(BGSScene* a_scene);  // 4B

    void*         unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint16_t unk18;     // 18
    FormType      formType;  // 1A
    std::uint8_t  unk1B[0x5];  // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType at 0x1A");

// A placed reference; the slots used here are declared on TESForm, where the reference's own vtable has them as well.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x70];  // 30
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR is 0xA0 bytes");

// Partial view: only the word that keeps two threads from changing the actor's scene at once.
class Actor : public TESObjectREFR
{
public:
    // Takes the scene lock when no other thread holds it.
    bool TryLockScene()
    {
        // the lock word is shared between threads
        const bool locked = _InterlockedCompareExchange(&sceneLock, 1, 0) == 0;
        if (locked) {
            // later reads must see what the last holder wrote
            _mm_mfence();
        }
        return locked;
    }

    // Gives the scene lock back.
    void UnlockScene()
    {
        sceneLock = 0;
        // the release is made visible to other threads at once
        _mm_mfence();
    }

    std::uint8_t unkA0[0x1E0];  // A0
    long         sceneLock;     // 280
};
static_assert(offsetof(Actor, sceneLock) == 0x280, "Actor::sceneLock at 0x280");

template <class T>
class BSPointerHandleManagerInterface;

template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}

    // Holds the object a handle names, or nothing.
    explicit NiPointer(const ObjectRefHandle& a_handle) : _ptr(nullptr)
    {
        BSPointerHandleManagerInterface<T>::GetSmartPointer(a_handle, *this);
    }

    // Gives its count back.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* get() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

template <class T>
class BSPointerHandleManagerInterface
{
public:
    static bool GetSmartPointer(const ObjectRefHandle& a_handle, NiPointer<T>& a_out);  // callee at 0x17ed00 for references
};

class TESQuest
{
public:
    ObjectRefHandle& CreateRefHandleByAliasID(ObjectRefHandle& a_handle, std::uint32_t a_aliasID);  // callee at 0x3d8590
};

// Partial view: only the quest and the two flags are used here.
class BGSScene : public TESForm
{
public:
    // Whether a flag of the scene's actor entry for a reference is set.
    bool HasActorFlag(TESObjectREFR* a_ref, std::uint32_t a_bit);  // callee at 0x3a7630

    std::uint8_t  unk20[0x78];  // 20; the phases, actors, actor flags and actions
    TESQuest*     parentQuest;  // 98
    std::uint8_t  unkA0[0x10];  // A0
    bool          isPlaying;    // B0
    std::uint8_t  unkB1[0x3];   // B1
    bool          unkB4;        // B4
    std::uint8_t  unkB5[0x3];   // B5
};
static_assert(offsetof(BGSScene, parentQuest) == 0x98, "BGSScene::parentQuest at 0x98");
static_assert(offsetof(BGSScene, unkB4) == 0xB4, "BGSScene::unkB4 at 0xB4");

// The alias number that names no actor.
constexpr std::uint32_t kNoActor = 0xFFFFFFFF;
// The actor flag the visitor asks the scene about.
constexpr std::uint32_t kSceneActorFlagBit = 1;

// Puts the actors of a scene into the scene or takes them out of it, one alias at a time.
struct SceneActorVisitor
{
    BSContainer::ForEachResult Visit(std::uint32_t a_actorID);

    BGSScene* scene;  // 00
    bool      flag;   // 08
};
