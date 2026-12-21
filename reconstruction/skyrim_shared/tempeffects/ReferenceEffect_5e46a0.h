// Source exposure: mixed (community declarations and the pinned image).
// Code origin: original reconstruction from the pinned image listing; the class hierarchy and member offsets come from the image RTTI and the listing of this function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/tempeffects/BSTempEffect.h for BSTempEffect.
// ReferenceEffect, ReferenceEffect::~ReferenceEffect, ReferenceEffect::GetRTTI, ReferenceEffect::Detach, ReferenceEffect::Update, ReferenceEffect::GetManagerHandlesSaveLoad, ReferenceEffect::GetClearWhenCellIsUnloaded, ReferenceEffect::GetType, ReferenceEffect::SaveGame, ReferenceEffect::LoadGame, ReferenceEffect::FinishLoadGame, ReferenceEffect::Init, ReferenceEffect::Suspend, ReferenceEffect::Resume, ReferenceEffect::ClearTarget, ReferenceEffect::UpdateParentCell, ReferenceEffect::UpdatePosition, ReferenceEffect::GetAttachRoot, ReferenceEffect::GetAttached, ReferenceEffect::DetachImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SimpleAnimationGraphManagerHolder, IAnimationGraphManagerHolder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSTEventSink<BSAnimationGraphEvent>
// SummonPlacementEffect: EXE_RTTI; the image RTTI names it the owner of all three vtables this unit writes, so the queue's ReferenceEffect placeholder is not the whole class
// ReferenceEffect::ReferenceEffect: GUESS(low); the base constructor is a callee, its parameter list is not public
// SummonPlacementEffect::SummonPlacementEffect, TableStore2f8030, OwnerRef5d8760, TargetGraphOwner, PlacementData, unk68, unk70, unk74, unk78, unk80, unk90, unk98, unk99, unknown30: GUESS(low); offsets and call shapes are read from the listing
// BSTEventSink_BSAnimationGraphEvent: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/tempeffects/BSTempEffect.h"

class NiRTTI;

class ReferenceEffect : public BSTempEffect
{
public:
    ReferenceEffect(void* a_arg);  // compared: 0x5db020
    virtual ~ReferenceEffect() ;  // 00
    virtual void* GetRTTI() const ;  // 02
    virtual void Detach() ;  // 27
    virtual bool Update(float a_arg1) ;  // 28
    virtual bool GetManagerHandlesSaveLoad() const ;  // 2A
    virtual bool GetClearWhenCellIsUnloaded() const ;  // 2B
    virtual TEMP_EFFECT_TYPE GetType() const ;  // 2C
    virtual void SaveGame(BGSSaveGameBuffer* a_buf) ;  // 2D
    virtual void LoadGame(BGSLoadGameBuffer* a_buf) ;  // 2E
    virtual void FinishLoadGame(BGSLoadGameBuffer* a_buf) ;  // 2F
    virtual void Init();  // 36
    virtual void Suspend();  // 37
    virtual void Resume();  // 38
    virtual void ClearTarget();  // 39
    virtual void UpdateParentCell(NiAVObject* a_object);  // 3A
    virtual void UpdatePosition();  // 3B
    virtual NiAVObject* GetAttachRoot();  // 3C
    virtual bool GetAttached();  // 3D
    virtual void DetachImpl();  // 3E

    std::uint8_t unknown30[0x18];  // 30
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");

// The second base, at 0x48 (image RTTI: SimpleAnimationGraphManagerHolder).
class SimpleAnimationGraphManagerHolder
{
public:
    SimpleAnimationGraphManagerHolder();           // compared: 0x556200
    virtual ~SimpleAnimationGraphManagerHolder();  // compared: 0x556240

    void* animationGraphManager;  // 08
    void* loadingTask;            // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "graph holder base size");

// The third base, at 0x60 (image RTTI: BSTEventSink<BSAnimationGraphEvent>).
class BSTEventSink_BSAnimationGraphEvent
{
public:
    virtual ~BSTEventSink_BSAnimationGraphEvent();  // compared: 0x152030
};

// A member whose destructor only runs an out-of-unit cleanup; its constructor emits no code.
class TableStore2f8030
{
public:
    ~TableStore2f8030();  // compared: 0x2f8030

    void* first;   // 00
    void* second;  // 08
};

// A member that releases one reference-counted pointer.
class OwnerRef5d8760
{
public:
    ~OwnerRef5d8760();  // compared: 0x5d8760

    void* ptr;  // 00
};

// The object whose virtual slot 0x60 the constructor calls; only the slot index matters here.
class TargetGraphOwner
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void* GetGraph();  // 0x60
};

struct PlacementData
{
    std::uint32_t first;   // 00
    std::uint32_t second;  // 04
    std::uint32_t third;   // 08
};

class SummonPlacementEffect : public ReferenceEffect, public SimpleAnimationGraphManagerHolder, public BSTEventSink_BSAnimationGraphEvent
{
public:
    SummonPlacementEffect(PlacementData* a_data, TargetGraphOwner* a_owner);  // compared: 0x5e46a0

    void* unk68;             // 68
    std::uint32_t unk70;     // 70
    std::uint32_t unk74;     // 74
    std::uint32_t unk78;     // 78
    TableStore2f8030 unk80;  // 80
    OwnerRef5d8760 unk90;    // 90
    bool unk98;              // 98
    std::uint8_t unk99[7];    // 99
};
static_assert(offsetof(SummonPlacementEffect, unk68) == 0x68, "member offset");
static_assert(offsetof(SummonPlacementEffect, unk70) == 0x70, "member offset");
static_assert(offsetof(SummonPlacementEffect, unk80) == 0x80, "member offset");
static_assert(offsetof(SummonPlacementEffect, unk90) == 0x90, "member offset");
static_assert(offsetof(SummonPlacementEffect, unk98) == 0x98, "member offset");
static_assert(sizeof(SummonPlacementEffect) == 0xA0, "SummonPlacementEffect prefix size");
