// Source exposure: mixed (community declarations; the pinned image listing; Fallout New Vegas (FNV) sibling).
// Code origin: original, except the BaseFormComponent::CanBeMagicTarget body, adapted from the FNV sibling (CC0-1.0, see the Sibling source line); target observations with labelled declarations; heap declarations follow the BSSimpleList_240b70 unit
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESBoundObject, TESObjectREFR, TESObjectREFR::AddChange, TESObjectREFR::data, TESObjectREFR::extraList, OBJ_REFR, OBJ_REFR::objectReference, BSExtraData, BSExtraData::next, BaseExtraList, ExtraDataList, ExtraDataList::_extraData, ExtraDataList::_lock, BSReadWriteLock, BSReadWriteLock::LockForWrite, BSReadWriteLock::UnlockForWrite, BSWriteLockGuard, MagicTarget, MagicTarget::postUpdateDispelList, MagicTarget::flags, NonActorMagicTarget, BSSimpleList, ActiveEffect, BaseFormComponent, TESMagicTargetForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function2e8dd0, Unk_00 to Unk_09, TESObjectREFR::unk08, unk48, unk60, TESForm::unk08, BSReadWriteLock::unk00, SpellDispelData, NonActorMagicTarget::kExtraType, MemMgrGuard2e8dd0, MemMgrInst2e8dd0, MemMgrEnsure2e8dd0, MemMgrAlloc2e8dd0, BaseExtraList::GetByType, BaseExtraList::Add, NonActorMagicTarget::ref: STANDIN GUESS(low)
// BaseFormComponent::CanBeMagicTarget: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:49044
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" {
    extern std::uint32_t MemMgrGuard2e8dd0;
    extern std::uint8_t  MemMgrInst2e8dd0[1];
}
void  MemMgrEnsure2e8dd0(void* a_self, std::uint32_t* a_state);
void* MemMgrAlloc2e8dd0(void* a_self, std::size_t a_size, std::uint32_t a_align, bool a_alignReq);

class ActiveEffect;
class SpellDispelData;
class TESObjectREFR;

template <class T>
class BSSimpleList
{
public:
    BSSimpleList() : item(), next(nullptr) {}

    T             item;  // 00
    BSSimpleList* next;  // 08
};

class BSExtraData
{
public:
    // Extra data lives on the game heap, whose singleton is set up on first use.
    static void* operator new(std::size_t a_size) throw()
    {
        if (MemMgrGuard2e8dd0 != 2u) {
            MemMgrEnsure2e8dd0(MemMgrInst2e8dd0, &MemMgrGuard2e8dd0);
        }
        return MemMgrAlloc2e8dd0(MemMgrInst2e8dd0, a_size, 0u, false);
    }

    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData();

    BSExtraData* next;  // 08
};

class MagicTarget
{
public:
    MagicTarget() : postUpdateDispelList(nullptr), flags(0) {}
    virtual ~MagicTarget();

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};

class NonActorMagicTarget : public BSExtraData, public MagicTarget
{
public:
    static constexpr std::uint32_t kExtraType = 0x32;

    explicit NonActorMagicTarget(TESObjectREFR* a_ref) : ref(a_ref) {}
    ~NonActorMagicTarget() override;

    TESObjectREFR*              ref;            // 28
    BSSimpleList<ActiveEffect*> activeEffects;  // 30
};
static_assert(sizeof(NonActorMagicTarget) == 0x40, "NonActorMagicTarget size");

class BaseExtraList
{
public:
    BSExtraData* GetByType(std::uint32_t a_type) const;
    void         Add(BSExtraData* a_extra);

    std::uint8_t unk00[0x18];  // 00
};

class BSReadWriteLock
{
public:
    void LockForWrite();
    void UnlockForWrite();

    std::uint32_t unk00[2];  // 00
};

class BSWriteLockGuard
{
public:
    explicit BSWriteLockGuard(BSReadWriteLock& a_lock) : _lock(&a_lock) { _lock->LockForWrite(); }
    ~BSWriteLockGuard()
    {
        if (_lock) {
            _lock->UnlockForWrite();
        }
    }

private:
    BSReadWriteLock* _lock;
};

class ExtraDataList
{
public:
    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};

class TESForm
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void AddChange(std::uint32_t a_changeFlags);  // 0A

    std::uint8_t unk08[0x18];  // 08
};

class TESBoundObject : public TESForm
{
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();

    // Whether references to the form can hold spell effects without being actors.
    static bool CanBeMagicTarget(TESForm* a_form);
};

class TESMagicTargetForm : public BaseFormComponent
{
};

inline bool BaseFormComponent::CanBeMagicTarget(TESForm* a_form)
{
    return dynamic_cast<TESMagicTargetForm*>(a_form) != nullptr;
}

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    std::uint8_t    unk08[0x18];      // 08
};

class TESObjectREFR : public TESForm
{
public:
    MagicTarget* Function2e8dd0();

    std::uint8_t  unk20[0x20];  // 20
    OBJ_REFR      data;         // 40
    std::uint8_t  unk60[0x10];  // 60
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extraList offset");
