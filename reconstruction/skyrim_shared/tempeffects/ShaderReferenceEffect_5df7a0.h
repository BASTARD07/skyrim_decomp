// Source exposure: mixed (community declarations; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/tempeffects/BSTempEffect.h for BSTempEffect.
// ShaderReferenceEffect, ReferenceEffect, ReferenceEffect::SetInterfaceEffect, ReferenceEffect::GetStackable, ReferenceEffect::GetStackableMatch, ReferenceEffect::Push, ReferenceEffect::Pop, ReferenceEffect::Init, ReferenceEffect::Suspend, ReferenceEffect::Resume, ReferenceEffect::ClearTarget, ReferenceEffect::UpdateParentCell, ReferenceEffect::UpdatePosition, ReferenceEffect::GetAttachRoot, ReferenceEffect::GetAttached, ReferenceEffect::DetachImpl, a_set, a_effect, a_object: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares slots 31 to 35 on BSTempEffect
// ShaderReferenceEffect::Resume, ReferenceEffect::controller, ReferenceEffect::target, ReferenceEffect::aimAtTarget, ReferenceEffect::finished, ReferenceEffect::ownController, ShaderReferenceEffect::wornObject, ShaderReferenceEffect::effectData, ShaderReferenceEffect::effectShaderData, ShaderReferenceEffect::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceEffectController, TESEffectShader, BSEffectShaderData, TESForm, TESObjectREFR, RecordFlags, kDeleted, kInitiallyDisabled: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, objectReference, angle, location, BSReadWriteLock, _writerThread, BSReadWriteLock::_lock, BaseExtraList, BaseExtraList::data, presence, PresenceBitfield, BSExtraData, ExtraDataList, _extraData, ExtraDataList::_lock, IAnimationGraphManagerHolder, BSAnimationGraphEvent, LOADED_REF_DATA, TESObjectCELL, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESForm::sourceFiles, formFlags, formID, inGameFormFlags, formType, TESObjectREFR::data, parentCell, loadedData, extraList, refScale, modelState, preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members after the extra data list are 8 higher in this build
// TESForm::unk1B, TESForm::unk1C, TESObjectREFR::unk90, TESObjectREFR::unk9C: GUESS(low)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink: declared and labelled in declarations/BSTEventSink.h
// BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// ReferenceEffect::unk42, ReferenceEffect::unk44, ShaderReferenceEffect::unk048, ShaderReferenceEffect::unk118, ShaderReferenceEffect::unk134, ShaderReferenceEffect::kPendingBit, ShaderReferenceEffect::IsPending, ShaderReferenceEffect::ClearPending, Function26c600, a_shader, a_root, a_shaderData, a_arg4, targetHandle, targetRef, TargetPointer: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/BSTEventSink.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "skyrim_shared/tempeffects/BSTempEffect.h"

class ReferenceEffectController;
class TESBoundObject;
class TESEffectShader;
class BSEffectShaderData;
class BSExtraData;
class TESObjectCELL;
struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;

struct RecordFlags
{
    enum RecordFlag : std::uint32_t
    {
        kDeleted = 1 << 5,
        kInitiallyDisabled = 1 << 11
    };
};

class TESForm
{
public:
    virtual ~TESForm();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class NiPoint3
{

public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// What a reference places, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class BSReadWriteLock
{
public:
    std::uint32_t _writerThread;  // 00
    std::uint32_t _lock;          // 04
};

class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};

class ExtraDataList
{
public:
    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// Partial view: only the destructor is declared.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// A placed reference.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

using TargetPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// guess: puts the shader effect on the object tree. Callee at 0x26c600, declared only.
void Function26c600(TESEffectShader* a_shader, NiAVObject* a_root, BSEffectShaderData* a_shaderData, void* a_arg4);

// Partial view: overrides that keep the slot order of the base are left out.
class ReferenceEffect : public BSTempEffect
{
public:
    // Slots 31 to 35 belong to the temporary effect; its shared header stops at slot 30.
    virtual void SetInterfaceEffect(bool a_set);                   // 31
    virtual bool GetStackable() const;                             // 32
    virtual bool GetStackableMatch(BSTempEffect* a_effect) const;  // 33
    virtual void Push();                                           // 34
    virtual void Pop();                                            // 35
    virtual void Init();                                           // 36
    virtual void Suspend();                                        // 37
    virtual void Resume();                                         // 38
    virtual void ClearTarget();                                    // 39
    virtual void UpdateParentCell(NiAVObject* a_object);           // 3A
    virtual void UpdatePosition();                                 // 3B
    virtual NiAVObject* GetAttachRoot();                           // 3C
    virtual bool GetAttached();                                    // 3D
    virtual void DetachImpl();                                     // 3E

    ReferenceEffectController*     controller;     // 30
    BSPointerHandle<TESObjectREFR> target;         // 38
    BSPointerHandle<TESObjectREFR> aimAtTarget;    // 3C
    bool                           finished;       // 40
    bool                           ownController;  // 41
    std::uint16_t                  unk42;          // 42
    std::uint32_t                  unk44;          // 44
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");

class ShaderReferenceEffect : public ReferenceEffect
{
public:
    static constexpr std::uint32_t kPendingBit = 6;

    // Reads and clears the pending bit of the flag word.
    bool IsPending() const { return (flags >> kPendingBit) & 1; }
    void ClearPending() { flags &= ~(1u << kPendingBit); }

    void Resume() override;  // 38, compared: 0x5df7a0

    std::uint8_t        unk048[0xB8];      // 048
    TESBoundObject*     wornObject;        // 100
    TESEffectShader*    effectData;        // 108
    BSEffectShaderData* effectShaderData;  // 110
    std::uint8_t        unk118[0x18];      // 118
    std::uint32_t       flags;             // 130
    std::uint32_t       unk134;            // 134
};
static_assert(sizeof(ShaderReferenceEffect) == 0x138, "ShaderReferenceEffect size");
