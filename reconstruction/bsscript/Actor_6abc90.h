// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names from it are labelled. The smart pointer members follow the community ones named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_5_f4.cpp:361
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140630000_2_f4.cpp:265 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_6_o2.cpp:1487 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTSmartPointer::BSTSmartPointer and BSTSmartPointer::~BSTSmartPointer (community, RE/B/BSTSmartPointer.h)
// Handles, NiPointer and the lookup come from the merged skyrim_shared/refs/BSPointerHandleLookup.h, the allocation context and the allocator from bscore/AutoMemContext.h and bscore/MemoryManager.h.
// TESForm, TESForm::~TESForm, TESForm::formFlags, TESForm::formID, TESForm::formType, TESForm::Is, FormType, FormType::ActorCharacter, TESObjectREFR, TESObjectREFR::parentCell, a_type, TESObjectREFR::extraList, ObjectRefHandle, ExtraDataList, Actor, Actor::IsOnMount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTSmartPointer, BSTSmartPointer::_ptr, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::FindHorsetoRideOnLoad, ExtraDataList::GetHorse: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ObjectRefHandlePtr, TESObjectREFR::AsActor, Actor::Function6b5f30, Actor::Function6d3720, Function78cf30, a_ignoreOwnership, a_horse, a_rider, a_interaction, kInteractionContext, held: GUESS(low)
// RefrInteraction, MountInteraction: EXE_RTTI; guess: that the object made here is a MountInteraction. It is made from a rider and a horse, its constructor lies right before the functions of that class's table, and the sibling makes a RefrInteraction here
// RefrInteraction::actor, RefrInteraction::targetRefr, RefrInteraction::synced: CRASHLOGGER_PDB(59818@2026.10.24); the image keeps the rider at 14 and the mount at 10
// ExtraDataList::unk00, ExtraDataList::unk08, ExtraDataList::unk18, refCount, unk08, unk0C, unk10, unk18, unk20, unk28, unk30, unk68, unk90, unk98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class TESObjectREFR;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    // Whether the form is of the given type.
    bool Is(FormType a_type) const { return formType == a_type; }

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint16_t unk18;      // 18
    FormType      formType;   // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The extra data of a reference. Partial view.
class ExtraDataList
{
public:
    // The handle of the horse that belongs to the reference (extra data type 0x7B, the horse one).
    ObjectRefHandle GetHorse() const;  // callee at 0x172130

    void*         unk00;  // 00
    void*         unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // The reference as an actor, or null when it is something else.
    Actor* AsActor();

    std::uint64_t unk30[6];    // 30
    void*         parentCell;  // 60
    std::uint64_t unk68;       // 68
    ExtraDataList extraList;   // 70
    std::uint64_t unk90;       // 90
    std::uint64_t unk98;       // 98
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
public:
    void FindHorsetoRideOnLoad();  // compared: 0x6abc90

    bool IsOnMount() const;                          // callee at 0x285a30
    Actor* Function6b5f30(bool a_ignoreOwnership);   // callee at 0x6b5f30
    bool Function6d3720(Actor* a_horse);             // callee at 0x6d3720
};

inline Actor* TESObjectREFR::AsActor()
{
    return Is(FormType::ActorCharacter) ? static_cast<Actor*>(this) : nullptr;
}

// What two references do together. Partial view: the virtual functions after the destructor are left out.
class RefrInteraction
{
public:
    virtual ~RefrInteraction();  // 00

    long                   refCount;    // 08
    std::uint32_t          unk0C;       // 0C
    ObjectRefHandle        actor;       // 10
    BSPointerHandle<Actor> targetRefr;  // 14
    bool                   synced;      // 18
};
static_assert(sizeof(RefrInteraction) == 0x20, "RefrInteraction size");

// A rider getting on a horse.
class MountInteraction : public RefrInteraction
{
public:
    MountInteraction(Actor* a_rider, Actor* a_horse);  // callee at 0x73ca00
    ~MountInteraction() override;                      // 00

    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(MountInteraction) == 0x38, "MountInteraction size");

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Takes a reference to the object.
    explicit BSTSmartPointer(T* a_rhs) : _ptr(a_rhs)
    {
        if (_ptr) {
            // the count is shared across threads
            _InterlockedIncrement(&_ptr->refCount);
        }
    }

    // Gives the reference back; the last holder deletes the object.
    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        // the count is shared across threads
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    T* _ptr;  // 00
};

void Function78cf30(const BSTSmartPointer<RefrInteraction>& a_interaction);  // callee at 0x78cf30

// guess: the allocation context for interactions; the merged Actor_6d3660 ends one under the same number.
constexpr std::uint32_t kInteractionContext = 0x68;
