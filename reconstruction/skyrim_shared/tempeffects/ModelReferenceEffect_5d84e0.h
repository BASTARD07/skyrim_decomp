// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling sources; merged units of this project; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_5_f5.cpp:356
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d077f0.cpp:37
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/magic/magicmodelhiteffect.cpp:849
// ModelReferenceEffect, ReferenceEffect, SimpleAnimationGraphManagerHolder, IAnimationGraphManagerHolder, RefAttachTechniqueInput, BGSLoadGameSubBuffer, BGSArtObject, BGSArtObjectCloneTask, TESObjectREFR, TESRace, bhkWorld, NiNode, TESObjectCELL, ReferenceEffectController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ModelReferenceEffect::hitEffectArtData, ModelReferenceEffect::loadGameSubBuffer, ModelReferenceEffect::artObject, ModelReferenceEffect::cloneTask, ModelReferenceEffect::artObject3D, ModelReferenceEffect::flags, kAttached, ReferenceEffect::UpdatePosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffect::lifetime, BSTempEffect::cell, BSTempEffect::age, BSTempEffect::initialized, BSTempEffect::effectID, ReferenceEffect::controller, ReferenceEffect::target, ReferenceEffect::aimAtTarget, ReferenceEffect::finished, ReferenceEffect::ownController, BSTempEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SimpleAnimationGraphManagerHolder::animationGraphManager, SimpleAnimationGraphManagerHolder::loadingTask, BSAnimationGraphManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer, BGSLoadGameBuffer::buffer, BGSLoadGameBuffer::unk10, BGSLoadGameBuffer::unk18, BGSLoadGameBuffer::unk1C, BGSLoadGameBuffer::unk20, BGSLoadGameBuffer::bufferPosition, BGSLoadGameBuffer::GetVersion, BGSLoadFormBuffer, BGSLoadFormData, formID, size, uncompressedSize, form, changeFlags, oldChangeFlags, version, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadBuffer, BGSSaveLoadBuffer::buffer, BGSLoadGameSubBuffer::buffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectNET, NiObjectNET::controllers, NiAVObject, NiTimeController, NiControllerManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// AnimationStreamLoadGame, IAnimationStreamRead, BSTEventSink, BSAnimationGraphEvent: EXE_RTTI
// NiObject: from the included header, labelled there
// ModelReferenceEffect::FinishArtReady, ModelReferenceEffect::AttachHitEffectArt, BGSLoadGameSubBuffer::CreateLoadFormData, arBuffer, apForm: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ModelReferenceEffect::kArtReady: GUESS(low); after a local variable of the cited CheckArtReady
// SetAttached, IsAttached, a_attached: GUESS(low)
// BSFree: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the exception data shows a boundary there, that it is this function is a guess
// BGSSaveLoadBuffer::Free, apMemory: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LoadControllerManager: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); TESObjectREFR_LoadControllerManager there
// SimpleAnimationGraphManagerHolder::Function556500: GUESS(low); named as in the merged unit SimpleAnimationGraphManagerHolder_556500.h
// IAnimationGraphManagerHolder::Function553160, AnimationStreamLoadGame::AnimationStreamLoadGame, AnimationStreamLoadGame::loadBuffer, a_loadBuffer, a_stream, a_manager, a_time, unkFlags, unk*, BSTempEffect::Slot25 to BSTempEffect::Slot35, ReferenceEffect::Slot36 to ReferenceEffect::Slot3E: GUESS(low); the Slot names are virtual slots that are not used here
// BSAttachTechniques, AttachTechniqueInput, current3DRoot, attachedArt, attachPoint, Clear, actor, actorRace, physicsWorld, collisionFilter, nodeName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the two objects are counted pointers in merged AttachTechniqueInput_fe01e0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../declarations/NiObject.h"

class BGSArtObject;
class BGSArtObjectCloneTask;
class BGSLoadFormBuffer;
class BSAnimationGraphManager;
class ReferenceEffectController;
class SimpleAnimationGraphManagerLoadingTask;
class TESForm;
class TESObjectCELL;
class TESObjectREFR;
class TESRace;
class bhkWorld;

// Partial view: only what gives the controller manager of an object.
class NiTimeController : public NiObject
{
};

// Partial view: the name in front of the controllers is not used here.
class NiObjectNET : public NiObject
{
public:
    std::uint64_t     unk10;        // 10
    NiTimeController* controllers;  // 18
};
static_assert(offsetof(NiObjectNET, controllers) == 0x18, "NiObjectNET::controllers offset");

class NiAVObject : public NiObjectNET
{
};

// A piece of a save file that is being read.
class BGSLoadGameBuffer
{
public:
    BGSLoadGameBuffer();                   // callee at 0x637820
    virtual ~BGSLoadGameBuffer();          // 00, callee at 0x637850
    virtual std::uint8_t GetVersion();     // 01

    void*         buffer;          // 08
    std::uint64_t unk10;           // 10
    std::uint32_t unk18;           // 18
    std::uint32_t unk1C;           // 1C
    std::uint32_t unk20;           // 20
    std::uint32_t bufferPosition;  // 24
};
static_assert(sizeof(BGSLoadGameBuffer) == 0x28, "BGSLoadGameBuffer size");

// Which form a piece of a save file belongs to.
class BGSLoadFormData
{
public:
    BGSLoadFormData();  // callee at 0x637370

    std::uint32_t formID;            // 00
    std::uint32_t size;              // 04
    std::uint32_t uncompressedSize;  // 08
    TESForm*      form;              // 10
    std::uint32_t changeFlags;       // 18
    std::uint32_t oldChangeFlags;    // 1C
    std::uint16_t unkFlags;          // 20
    std::uint8_t  unk22;             // 22
    std::uint8_t  version;           // 23
};
static_assert(sizeof(BGSLoadFormData) == 0x28, "BGSLoadFormData size");

class BGSLoadFormBuffer : public BGSLoadGameBuffer, public BGSLoadFormData
{
public:
    std::uint8_t GetVersion() override;  // 01
};
static_assert(sizeof(BGSLoadFormBuffer) == 0x50, "BGSLoadFormBuffer size");

// Gives a block back to the game heap.
// noexcept: the target's exception data has a terminate state covering this call
inline void BSFree(void* apMemory) noexcept
{
    MemoryManager::Instance().Deallocate(apMemory, false);
}

struct BGSSaveLoadBuffer
{
    // Frees the block.
    void Free()
    {
        BSFree(buffer);
        buffer = nullptr;
    }

    char* buffer;  // 00
};

// A copy of a part of the save file that is kept until it can be used.
struct BGSLoadGameSubBuffer
{
    void CreateLoadFormData(BGSLoadFormBuffer& arBuffer, TESForm* apForm);  // callee at 0x638680

    BGSSaveLoadBuffer buffer;  // 00
};

class IAnimationStreamRead
{
public:
    virtual ~IAnimationStreamRead();  // 00, callee at 0x7d92c0
};

// Lets the animation system read its state from a save file.
class AnimationStreamLoadGame : public IAnimationStreamRead
{
public:
    // Reads from this buffer.
    explicit AnimationStreamLoadGame(BGSLoadGameBuffer* a_loadBuffer) : loadBuffer(a_loadBuffer) {}

    BGSLoadGameBuffer* loadBuffer;  // 08
};
static_assert(sizeof(AnimationStreamLoadGame) == 0x10, "AnimationStreamLoadGame size");

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00

    // guess: reads the state of the animation graphs; false when there are none.
    bool Function553160(IAnimationStreamRead& a_stream);  // callee at 0x553160
};

class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    void Function556500();  // callee at 0x556500

    BSAnimationGraphManager*                animationGraphManager;  // 08
    SimpleAnimationGraphManagerLoadingTask* loadingTask;            // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

namespace BSAttachTechniques
{
    // What two scene objects are attached with.
    class AttachTechniqueInput
    {
    public:
        virtual ~AttachTechniqueInput();  // 00
        virtual void Clear();             // 01

        NiNode*       current3DRoot;  // 08
        NiAVObject*   attachedArt;    // 10
        std::uint32_t attachPoint;    // 18
    };
    static_assert(sizeof(AttachTechniqueInput) == 0x20, "AttachTechniqueInput size");
}

// The object an effect is attached with.
class RefAttachTechniqueInput : public BSAttachTechniques::AttachTechniqueInput
{
public:
    ~RefAttachTechniqueInput() override;  // 00
    void Clear() override;                // 01

    TESObjectREFR* actor;            // 20
    TESRace*       actorRace;        // 28
    bhkWorld*      physicsWorld;     // 30
    std::uint32_t  collisionFilter;  // 38
    const char*    nodeName;         // 40
};
static_assert(sizeof(RefAttachTechniqueInput) == 0x48, "RefAttachTechniqueInput size");

// Partial view.
class BSTempEffect : public NiObject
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
    virtual void Slot35();  // 35

    float          lifetime;     // 10
    std::uint32_t  unk14;        // 14
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint8_t   unk25;        // 25
    std::uint16_t  unk26;        // 26
    std::uint32_t  effectID;     // 28
    std::uint32_t  unk2C;        // 2C
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

// Partial view.
class ReferenceEffect : public BSTempEffect
{
public:
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void UpdatePosition();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E

    ReferenceEffectController* controller;     // 30
    std::uint32_t              target;         // 38
    std::uint32_t              aimAtTarget;    // 3C
    bool                       finished;       // 40
    bool                       ownController;  // 41
    std::uint16_t              unk42;          // 42
    std::uint32_t              unk44;          // 44
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");

struct BSAnimationGraphEvent;

// Hears events of one kind. Partial view: the slot after the destructor is left out.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Partial view.
class ModelReferenceEffect :
    public ReferenceEffect,                     // 00
    public SimpleAnimationGraphManagerHolder,   // 48
    public BSTEventSink<BSAnimationGraphEvent>  // 60
{
public:
    enum : std::uint32_t
    {
        kAttached = 1 << 0,
        kArtReady = 1 << 4,
    };

    void FinishArtReady();      // compared: 0x5d84e0
    bool AttachHitEffectArt();  // callee at 0x5d78f0

    // Records whether the 3D of the effect is attached.
    void SetAttached(bool a_attached)
    {
        if (a_attached) {
            flags |= kAttached;
        } else {
            flags &= ~kAttached;
        }
    }

    // Tells whether the 3D of the effect is attached.
    bool IsAttached() const { return (flags & kAttached) != 0; }

    RefAttachTechniqueInput hitEffectArtData;   // 68
    BGSLoadGameSubBuffer    loadGameSubBuffer;  // B0
    BGSArtObject*           artObject;          // B8
    BGSArtObjectCloneTask*  cloneTask;          // C0
    NiAVObject*             artObject3D;        // C8
    std::uint32_t           flags;              // D0
    std::uint32_t           unkD4;              // D4
};
static_assert(offsetof(ModelReferenceEffect, loadGameSubBuffer) == 0xB0, "loadGameSubBuffer offset");
static_assert(offsetof(ModelReferenceEffect, artObject3D) == 0xC8, "artObject3D offset");
static_assert(sizeof(ModelReferenceEffect) == 0xD8, "ModelReferenceEffect size");

// Reads the state of a controller manager from a save file.
void LoadControllerManager(NiControllerManager* a_manager, BGSLoadGameBuffer* a_loadBuffer, float a_time);  // callee at 0x2e3270
