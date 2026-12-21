// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// ActiveEffectReferenceEffectController, ActiveEffectReferenceEffectController::GetTargetReference, ActiveEffectReferenceEffectController::~ActiveEffectReferenceEffectController, ActiveEffectReferenceEffectController::HandleEvent, ActiveEffectReferenceEffectController::GetElapsedTime, ActiveEffectReferenceEffectController::GetScale, ActiveEffectReferenceEffectController::SwitchAttachedRoot, ActiveEffectReferenceEffectController::GetSourcePosition, ActiveEffectReferenceEffectController::GetUseSourcePosition, ActiveEffectReferenceEffectController::GetNoInitialFlare, ActiveEffectReferenceEffectController::GetEffectPersists, ActiveEffectReferenceEffectController::GetGoryVisuals, ActiveEffectReferenceEffectController::RemoveHitEffect, ActiveEffectReferenceEffectController::GetHitEffectArt, ActiveEffectReferenceEffectController::GetHitEffectShader, ActiveEffectReferenceEffectController::GetManagerHandlesSaveLoad, ActiveEffectReferenceEffectController::EffectShouldFaceTarget, ActiveEffectReferenceEffectController::GetFacingTarget, ActiveEffectReferenceEffectController::SetWindPoint, ActiveEffectReferenceEffectController::GetWindPoint, ActiveEffectReferenceEffectController::GetAllowNo3D, ActiveEffectReferenceEffectController::SaveGame, ActiveEffectReferenceEffectController::LoadGame, ReferenceEffectController::~ReferenceEffectController, ReferenceEffectController::HandleEvent, ReferenceEffectController::GetElapsedTime, ReferenceEffectController::GetScale, ReferenceEffectController::SwitchAttachedRoot, ReferenceEffectController::GetSourcePosition, ReferenceEffectController::GetUseSourcePosition, ReferenceEffectController::GetNoInitialFlare, ReferenceEffectController::GetEffectPersists, ReferenceEffectController::GetGoryVisuals, ReferenceEffectController::RemoveHitEffect, ReferenceEffectController::GetTargetReference, ReferenceEffectController::GetHitEffectArt, ReferenceEffectController::GetHitEffectShader, ReferenceEffectController::GetManagerHandlesSaveLoad, ReferenceEffectController::GetAttachRoot, ReferenceEffectController::GetParticleAttachExtent, ReferenceEffectController::GetUseParticleAttachExtent, ReferenceEffectController::GetDoParticles, ReferenceEffectController::GetParticlesUseLocalSpace, ReferenceEffectController::GetUseRootWorldRotate, ReferenceEffectController::GetIsRootActor, ReferenceEffectController::GetClearWhenCellIsUnloaded, ReferenceEffectController::EffectShouldFaceTarget, ReferenceEffectController::GetFacingTarget, ReferenceEffectController::GetShaderUseParentCell, ReferenceEffectController::EffectAttachesToCamera, ReferenceEffectController::EffectRotatesWithCamera, ReferenceEffectController::GetAllowTargetRoot, ReferenceEffectController::IsReadyForAttach, ReferenceEffectController::SetWindPoint, ReferenceEffectController::GetWindPoint, ReferenceEffectController::GetAllowNo3D, ReferenceEffectController::SaveGame, ReferenceEffectController::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceEffectController, TESObjectREFR, BSFixedString, NiNode, NiPoint3, ReferenceEffect, BGSArtObject, TESEffectShader, BGSSaveGameBuffer, BGSLoadGameBuffer, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffectReferenceEffectController::GetTargetReference: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown08: GUESS(low)
// targetHandle: GUESS(low); stored ref handle at +0x10 read from the listing
// TESObjectREFR5dc8e0, BSHandleRefObject5dc8e0, TESForm5dc8e0, NiPointer5dc8e0: GUESS(low); minimal views for the refcount release the listing shows
// LookupRefByHandle5dc8e0: GUESS(low); unresolved callee at 0x17ed00, name carries RVA
// BSHandleRefObject, TESForm: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

class TESObjectREFR;
class BSFixedString;
class NiNode;
class NiPoint3;
class ReferenceEffect;
class BGSArtObject;
class TESEffectShader;
class BGSSaveGameBuffer;
class BGSLoadGameBuffer;
class NiAVObject;

// minimal TESForm view so TESObjectREFR5dc8e0 has the right base at +0x00
class TESForm5dc8e0
{
public:
    virtual ~TESForm5dc8e0();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm5dc8e0) == 0x20, "TESForm5dc8e0 size");

// minimal BSHandleRefObject view for the handle refcount at +0x28 of the pointee
class BSHandleRefObject5dc8e0
{
public:
    virtual ~BSHandleRefObject5dc8e0();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // the low bits count owners; the handle bits above them are left alone
        if ((_InterlockedDecrement(&refCount) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    volatile long refCount;  // 08
    std::uint32_t gap0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject5dc8e0) == 0x10, "BSHandleRefObject5dc8e0 size");

// minimal TESObjectREFR view used by this function; the handle refcount object sits at +0x20
class TESObjectREFR5dc8e0 : public TESForm5dc8e0, public BSHandleRefObject5dc8e0
{
public:
    std::uint8_t unk30[0x10];  // 30
};

template <class T>
class NiPointer5dc8e0
{
public:
    NiPointer5dc8e0() : held(nullptr) {}

    ~NiPointer5dc8e0()
    {
        if (held) {
            held->DecRefCount();
        }
    }

    T* held;  // 00
};

// Guess: resolves a stored handle to a counted reference; name carries the call target RVA.
bool LookupRefByHandle5dc8e0(std::uint32_t& a_handle, NiPointer5dc8e0<TESObjectREFR5dc8e0>& a_out);

class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();  // 00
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
};
static_assert(sizeof(ReferenceEffectController) == 0x8, "ReferenceEffectController size");

class ActiveEffectReferenceEffectController : public ReferenceEffectController
{
public:
    virtual ~ActiveEffectReferenceEffectController() ;  // 00
    virtual void HandleEvent(const BSFixedString& a_event) ;  // 01
    virtual float GetElapsedTime() ;  // 02
    virtual float GetScale() ;  // 03
    virtual void SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot) ;  // 04
    virtual const NiPoint3& GetSourcePosition() ;  // 05
    virtual bool GetUseSourcePosition() ;  // 06
    virtual bool GetNoInitialFlare() ;  // 07
    virtual bool GetEffectPersists() ;  // 08
    virtual bool GetGoryVisuals() ;  // 09
    virtual void RemoveHitEffect(ReferenceEffect* a_refEffect) ;  // 0A
    virtual TESObjectREFR* GetTargetReference();  // compared: 0x5dc8e0  // slot 0B
    virtual BGSArtObject* GetHitEffectArt() ;  // 0C
    virtual TESEffectShader* GetHitEffectShader() ;  // 0D
    virtual bool GetManagerHandlesSaveLoad() ;  // 0E
    virtual bool EffectShouldFaceTarget() ;  // 17
    virtual TESObjectREFR* GetFacingTarget() ;  // 18
    virtual void SetWindPoint(const NiPoint3& a_point) ;  // 1E
    virtual const NiPoint3& GetWindPoint() ;  // 1F
    virtual bool GetAllowNo3D() ;  // 20
    virtual void SaveGame(BGSSaveGameBuffer* a_buf) ;  // 21
    virtual void LoadGame(BGSLoadGameBuffer* a_buf) ;  // 22

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown08[0x8];     // 08
    std::uint32_t targetHandle;     // 10
    std::uint8_t unknown14[0xC];    // 14
};
static_assert(sizeof(ActiveEffectReferenceEffectController) == 0x20, "ActiveEffectReferenceEffectController size");
