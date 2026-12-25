// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; sibling sources; community headers; the executable's RTTI; CrashLogger PDB names).
// Code origin: adapted from the cited sibling body; class layouts follow the community headers and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140422180.cpp:150
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:30290 resembles NiAVObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402a0000_f_f4.cpp:78 resembles NiAVObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_f4.cpp:377 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_2_f4_mbstarray.cpp:169 resembles BSTempEffect::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR::ApplyArtObject, a_artObject, a_duration, a_facingRef, a_attachToCamera, a_attachNode, a_interfaceEffect, BGSArtObject, TESEffectShader, NiPointer, NiPointer::_ptr, OwnedController::a_attachRoot, BSHandleRefObject::kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceEffectController, ReferenceEffectController::HandleEvent, ReferenceEffectController::GetElapsedTime, ReferenceEffectController::GetScale, ReferenceEffectController::SwitchAttachedRoot, ReferenceEffectController::GetSourcePosition, ReferenceEffectController::GetUseSourcePosition, ReferenceEffectController::GetNoInitialFlare, ReferenceEffectController::GetEffectPersists, ReferenceEffectController::GetGoryVisuals, ReferenceEffectController::RemoveHitEffect, ReferenceEffectController::GetTargetReference, ReferenceEffectController::GetHitEffectArt, ReferenceEffectController::GetHitEffectShader, ReferenceEffectController::GetManagerHandlesSaveLoad, ReferenceEffectController::GetAttachRoot, ReferenceEffectController::GetParticleAttachExtent, ReferenceEffectController::GetUseParticleAttachExtent, ReferenceEffectController::GetDoParticles, ReferenceEffectController::GetParticlesUseLocalSpace, ReferenceEffectController::GetUseRootWorldRotate, ReferenceEffectController::GetIsRootActor, ReferenceEffectController::GetClearWhenCellIsUnloaded, ReferenceEffectController::EffectShouldFaceTarget, ReferenceEffectController::GetFacingTarget, ReferenceEffectController::GetShaderUseParentCell, ReferenceEffectController::EffectAttachesToCamera, ReferenceEffectController::EffectRotatesWithCamera, ReferenceEffectController::GetAllowTargetRoot, ReferenceEffectController::IsReadyForAttach, ReferenceEffectController::SetWindPoint, ReferenceEffectController::GetWindPoint, ReferenceEffectController::GetAllowNo3D, ReferenceEffectController::SaveGame, ReferenceEffectController::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// OwnedController, OwnedController::OwnedController, OwnedCameraEffectController, OwnedCameraEffectController::OwnedCameraEffectController, pShader, pArt, spAttachRootOverride, hTarget, hFacingTarget, bInheritRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTempEffect, lifetime, cell, age, initialized, effectID, ReferenceEffect, controller, target, aimAtTarget, finished, ownController, ModelReferenceEffect, SimpleAnimationGraphManagerHolder, animationGraphManager, loadingTask, BSAnimationGraphManager, hitEffectArtData, loadGameSubBuffer, artObject, cloneTask, artObject3D, ModelReferenceEffect::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, some members as plain words
// ReferenceEffect::InitializeTransientHitEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectRefHandle, ObjectRefHandle::handle, a_handle, OwnedController::SetTarget, OwnedController::SetFacingTarget, TESObjectREFR::IsHeld, a_target, a_inheritRotation, a_controller, a_object, a_size, a_facingTarget, a_out, a_ref, unk14, unk25, unk26, unk2C, unk42, unk44, unkD4: GUESS(low)
// g_invalidHandle219e55c: GUESS(low); the name of the merged unit skyrim/magic/CommandEffect_5c48a0.h
// CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a free function with the shape the merged unit skyrim_shared/pathfinding/PathingDoor_4e0f60.h gives it
// Adapted bodies: the constructor of OwnedController follows the cited sibling's member order, checked against the pinned image listing; OwnedController::SetFacingTarget has the shape of the merged unit leaves/BSPointerHandleCtor_01 (0x5dc360)
// MemoryManager: declared in the included header
// ModelReferenceEffect::ProcessEvent, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, LOADED_REF_DATA, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the last members of a reference stand 8 bytes further on in this build
// BSAnimationGraphEvent, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of a reference as the run-time type information of the image has them
// TESObjectREFR::unk*: GUESS(low)
// BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle::handle, ObjectRefHandle: GUESS(low); as in the merged skyrim_shared/refs/BSPointerHandleLookup.h
// BSHandleRefObject, BSHandleRefObject::DeleteThis: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject::refCount, BSHandleRefObject::unk0C: GUESS(low); as in the merged skyrim_shared/refs/BSPointerHandleLookup.h
// NiObject, NiObjectNET, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::_refCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial view
// NiRefObject::unk0C: GUESS(low)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, BSTEventSource, BSEventNotifyControl, TESForm: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryManager.h"
#include "declarations/BSTEventSink.h"
#include "skyrim_shared/forms/TESForm.h"

class BGSArtObject;
class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class BSAnimationGraphManager;
class BSFixedString;
class NiNode;
class ReferenceEffect;
class TESEffectShader;
class TESObjectCELL;
class TESObjectREFR;
struct BSAnimationGraphEvent;

// The number an object is known by.
template <class T>
class BSPointerHandle
{
public:
    // Leaves the number open.
    BSPointerHandle() {}
    explicit BSPointerHandle(std::uint32_t a_handle) : handle(a_handle) {}

    std::uint32_t handle;  // 00
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

struct NiPoint3;

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

void CreateRefHandle(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640

// The counted part every scene object starts with.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // the count is shared between threads
        _InterlockedIncrement(&_refCount);
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

// Partial views: the functions and members of the scene objects are left out.
class NiObject : public NiRefObject
{
};

class NiObjectNET : public NiObject
{
};

class NiAVObject : public NiObjectNET
{
};

// Shares an object that counts its own references.
template <class T>
class NiPointer
{
public:
    // Takes a reference of its own.
    NiPointer(T* a_object) : _ptr(a_object)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }
    ~NiPointer();  // callee at 0x152030 for a scene object

    T* _ptr;  // 00
};

// Tells an effect what it belongs to and how it is attached.
class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();  // 00, callee at 0x5dbe70
    virtual void HandleEvent(const BSFixedString& a_event);  // 01
    virtual float GetElapsedTime();  // 02
    virtual float GetScale();  // 03
    virtual void SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot);  // 04
    virtual const NiPoint3& GetSourcePosition();  // 05
    virtual bool GetUseSourcePosition();  // 06
    virtual bool GetNoInitialFlare();  // 07
    virtual bool GetEffectPersists();  // 08
    virtual bool GetGoryVisuals();  // 09
    virtual void RemoveHitEffect(ReferenceEffect* a_refEffect);  // 0A
    virtual TESObjectREFR* GetTargetReference() = 0;  // 0B
    virtual BGSArtObject* GetHitEffectArt() = 0;  // 0C
    virtual TESEffectShader* GetHitEffectShader() = 0;  // 0D
    virtual bool GetManagerHandlesSaveLoad() = 0;  // 0E
    virtual NiAVObject* GetAttachRoot();  // 0F
    virtual float GetParticleAttachExtent();  // 10
    virtual bool GetUseParticleAttachExtent();  // 11
    virtual bool GetDoParticles();  // 12
    virtual bool GetParticlesUseLocalSpace();  // 13
    virtual bool GetUseRootWorldRotate();  // 14
    virtual bool GetIsRootActor();  // 15
    virtual bool GetClearWhenCellIsUnloaded();  // 16
    virtual bool EffectShouldFaceTarget();  // 17
    virtual TESObjectREFR* GetFacingTarget();  // 18
    virtual bool GetShaderUseParentCell();  // 19
    virtual bool EffectAttachesToCamera();  // 1A
    virtual bool EffectRotatesWithCamera();  // 1B
    virtual bool GetAllowTargetRoot();  // 1C
    virtual bool IsReadyForAttach();  // 1D
    virtual void SetWindPoint(const NiPoint3& a_point);  // 1E
    virtual const NiPoint3& GetWindPoint();  // 1F
    virtual bool GetAllowNo3D();  // 20
    virtual void SaveGame(BGSSaveGameBuffer* a_buf);  // 21
    virtual void LoadGame(BGSLoadGameBuffer* a_buf);  // 22

    // Controllers come from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};
static_assert(sizeof(ReferenceEffectController) == 0x08, "ReferenceEffectController size");

// A controller the effect owns, with fixed answers.
class OwnedController : public ReferenceEffectController
{
public:
    // Keeps the art, where to attach it and the handles of the two references.
    OwnedController(TESObjectREFR* a_target, BGSArtObject* a_artObject, TESObjectREFR* a_facingTarget, NiAVObject* a_attachRoot);

    TESObjectREFR* GetTargetReference() override;  // 0B
    BGSArtObject* GetHitEffectArt() override;  // 0C
    TESEffectShader* GetHitEffectShader() override;  // 0D
    bool GetManagerHandlesSaveLoad() override;  // 0E
    NiAVObject* GetAttachRoot() override;  // 0F
    bool EffectShouldFaceTarget() override;  // 17
    TESObjectREFR* GetFacingTarget() override;  // 18
    void SaveGame(BGSSaveGameBuffer* a_buf) override;  // 21
    void LoadGame(BGSLoadGameBuffer* a_buf) override;  // 22

    void SetTarget(TESObjectREFR* a_target);  // callee at 0x5dc360
    void SetFacingTarget(TESObjectREFR* a_target);

    ObjectRefHandle       hTarget;               // 08
    TESEffectShader*      pShader;               // 10
    BGSArtObject*         pArt;                  // 18
    ObjectRefHandle       hFacingTarget;         // 20
    NiPointer<NiAVObject> spAttachRootOverride;  // 28
};
static_assert(sizeof(OwnedController) == 0x30, "OwnedController size");

// The same for an effect that follows the camera.
class OwnedCameraEffectController : public OwnedController
{
public:
    OwnedCameraEffectController(BGSArtObject* a_artObject, bool a_inheritRotation);  // callee at 0x5dc3b0

    bool bInheritRotation;  // 30
};
static_assert(sizeof(OwnedCameraEffectController) == 0x38, "OwnedCameraEffectController size");

class BSTempEffect : public NiObject
{
public:
    virtual ~BSTempEffect();

    // Effects come from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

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

class ReferenceEffect : public BSTempEffect
{
public:
    void InitializeTransientHitEffect(float a_duration, bool a_interfaceEffect);  // callee at 0x5db480

    ReferenceEffectController* controller;     // 30
    ObjectRefHandle            target;         // 38
    ObjectRefHandle            aimAtTarget;    // 3C
    bool                       finished;       // 40
    bool                       ownController;  // 41
    std::uint16_t              unk42;          // 42
    std::uint32_t              unk44;          // 44
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");

// Partial view: the virtual functions after the last one here are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    ~SimpleAnimationGraphManagerHolder() override;  // 00

    BSAnimationGraphManager* animationGraphManager;  // 08
    void*                    loadingTask;            // 10
};

class ModelReferenceEffect : public ReferenceEffect,                     // 00
                             public SimpleAnimationGraphManagerHolder,   // 48
                             public BSTEventSink<BSAnimationGraphEvent>  // 60
{
public:
    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_eventSource) override;  // 01 of the table at 60

    explicit ModelReferenceEffect(ReferenceEffectController* a_controller);  // callee at 0x5d6890

    std::uint64_t hitEffectArtData[9];  // 68
    std::uint64_t loadGameSubBuffer;    // B0
    BGSArtObject* artObject;            // B8
    void*         cloneTask;            // C0
    NiAVObject*   artObject3D;          // C8
    std::uint32_t flags;                // D0
    std::uint32_t unkD4;                // D4
};
static_assert(sizeof(ModelReferenceEffect) == 0xD8, "ModelReferenceEffect size");

// Partial view, as in the merged skyrim_shared/refs/BSPointerHandleLookup.h; the members of its base NiRefObject are written out.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

struct LOADED_REF_DATA;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The base object of a reference, its angle and its place.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view: the virtual functions after the last one here are left out.
class TESObjectREFR :
    public TESForm,                               // 00
    public BSHandleRefObject,                     // 20
    public BSTEventSink<BSAnimationGraphEvent>,   // 30
    public IAnimationGraphManagerHolder           // 38
{
public:
    // Puts an art object on this reference for a while.
    void ApplyArtObject(BGSArtObject* a_artObject, float a_duration, TESObjectREFR* a_facingRef, bool a_attachToCamera, bool a_inheritRotation,
        NiAVObject* a_attachNode, bool a_interfaceEffect);  // compared: 0x36d190
    // Tells whether anything holds this reference; only then it can have a handle.
    bool IsHeld() const { return (refCount & kRefCountMask) != 0; }

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    unk70[4];      // 70; the extra data list
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

inline OwnedController::OwnedController(TESObjectREFR* a_target, BGSArtObject* a_artObject, TESObjectREFR* a_facingTarget, NiAVObject* a_attachRoot) :
    hTarget(0), pShader(nullptr), pArt(a_artObject), hFacingTarget(g_invalidHandle219e55c), spAttachRootOverride(a_attachRoot)
{
    SetFacingTarget(a_facingTarget);
    SetTarget(a_target);
}

// Keeps the handle of the reference to face; the null handle when nothing holds it.
inline void OwnedController::SetFacingTarget(TESObjectREFR* a_target)
{
    if (a_target && !a_target->IsHeld()) {
        hFacingTarget.handle = g_invalidHandle219e55c;
    } else {
        ObjectRefHandle created;
        CreateRefHandle(created, a_target);
        hFacingTarget.handle = created.handle;
    }
}
