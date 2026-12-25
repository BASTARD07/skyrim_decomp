// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling sources; solved units of this project).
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
// NiObject, NiObject::AsNiControllerManager, NiObjectNET, NiObjectNET::controllers, NiAVObject, NiTimeController, NiControllerManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// AnimationStreamLoadGame, IAnimationStreamRead: EXE_RTTI
// ModelReferenceEffect::FinishArtReady, ModelReferenceEffect::AttachHitEffectArt, BGSLoadGameSubBuffer::CreateLoadFormData, arBuffer, apForm: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ModelReferenceEffect::kArtReady: GUESS(low); after a local variable of the cited CheckArtReady
// BSFree, BGSSaveLoadBuffer::Free, apMemory: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a guess: that BSFree is the boundary which the exception data shows
// LoadControllerManager: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); TESObjectREFR_LoadControllerManager there
// SimpleAnimationGraphManagerHolder::Function556500: GUESS(low); named as in the merged unit SimpleAnimationGraphManagerHolder_556500.h
// IAnimationGraphManagerHolder::Function553160, AnimationStreamLoadGame::AnimationStreamLoadGame, AnimationStreamLoadGame::loadBuffer, a_loadBuffer, a_stream, a_manager, a_time, unkFlags, unk08, unk14, unk22, unk25, unk26, unk2C, unk42, unk44, unk60, unkD4, NiObject::Slot01 to NiObject::Slot23, BSTempEffect::Slot01 to BSTempEffect::Slot3A: GUESS(low); the Slot names are virtual slots that are not used here
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class BGSArtObject;
class BGSArtObjectCloneTask;
class BGSLoadFormBuffer;
class BSAnimationGraphManager;
class NiControllerManager;
class NiNode;
class ReferenceEffectController;
class SimpleAnimationGraphManagerLoadingTask;
class TESForm;
class TESObjectCELL;
class TESObjectREFR;
class TESRace;
class bhkWorld;

// Partial view.
class NiObject
{
public:
    virtual ~NiObject();  // 00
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
    virtual NiControllerManager* AsNiControllerManager();  // 24

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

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

// The object an effect is attached with.
class RefAttachTechniqueInput
{
public:
    virtual ~RefAttachTechniqueInput();  // 00
    virtual void Clear();                // 01

    std::uint64_t  unk08[3];         // 08
    TESObjectREFR* actor;            // 20
    TESRace*       actorRace;        // 28
    bhkWorld*      physicsWorld;     // 30
    std::uint32_t  collisionFilter;  // 38
    const char*    nodeName;         // 40
};
static_assert(sizeof(RefAttachTechniqueInput) == 0x48, "RefAttachTechniqueInput size");

// Partial view.
class BSTempEffect
{
public:
    virtual ~BSTempEffect();  // 00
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

    std::uint64_t  unk08;        // 08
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

    ReferenceEffectController* controller;     // 30
    std::uint32_t              target;         // 38
    std::uint32_t              aimAtTarget;    // 3C
    bool                       finished;       // 40
    bool                       ownController;  // 41
    std::uint16_t              unk42;          // 42
    std::uint32_t              unk44;          // 44
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");

// Partial view.
class ModelReferenceEffect : public ReferenceEffect, public SimpleAnimationGraphManagerHolder
{
public:
    enum : std::uint32_t
    {
        kAttached = 1 << 0,
        kArtReady = 1 << 4,
    };

    void FinishArtReady();      // compared: 0x5d84e0
    bool AttachHitEffectArt();  // callee at 0x5d78f0

    std::uint64_t           unk60;              // 60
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
