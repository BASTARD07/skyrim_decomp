// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; Fallout 4 PDB names and the public Fallout 3 sibling decompilation through the included headers; the executable's run-time type information).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406b0000_1_o2.cpp:197
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_e_f5.cpp:8
// BGSPackageDataRef, IAITarget, IPackageDataAIWorldLocationHandle, IAIWorldLocationHandle, IPackageData: EXE_RTTI; two template bases between the first two are left out
// a_context, GetAsPackageLocation, IsRefAtLocation, PackageLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAIWorldLocation, AIWorldLocationContext, AITargetContext, AllocateLocation, rUser, rPackageData, pQuest, TESObjectREFR::GetRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PackageTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); GetRef is the name the merged unit PackageTarget_4a5d10.h gives the callee
// BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSPointerHandleManagerInterface::GetSmartPointer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Refr450e00, CountedRef450e00, HandleRef450e00, HandleManager450e00, m_pObject, g_minLocationRadius, a_object, a_handle, a_smartPointerOut, kActorCharacter: GUESS(low) STANDIN; as in the merged unit ObjectListItem_450e00.h
// CreateRefLocation448940, a_ref, a_radius: GUESS(low); the name of the merged unit BGSPackageDataRefOLD_44dba0.h
// target: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Refr450e00::AsActor, AITargetContext::AITargetContext, a_user, a_quest, unk10: GUESS(low)
// AutoMemContext, TESForm, BSHandleRefObject, BSPointerHandle, Setting450e00: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../bsmain/Setting450e00.h"
#include "../../skyrim_shared/forms/TESForm.h"
#include "../../skyrim_shared/refs/BSPointerHandleSmartPointer.h"

// The form type of a placed actor.
constexpr std::uint8_t kActorCharacter = 0x3E;

// A placed reference. Partial view: its first two bases and what the location needs; the rest of the class is left out.
class Refr450e00 : public TESForm, public BSHandleRefObject
{
public:
    // Adds one reference; the count is shared across threads.
    void IncRefCount() { _InterlockedIncrement(&refCount); }

    // Gives the reference when it is an actor.
    const Refr450e00* AsActor() const { return static_cast<std::uint8_t>(formType) == kActorCharacter ? this : nullptr; }

    float GetRadius() const;  // callee at 0x2ffd70
};

// Holds one reference to a placed reference: taken from a handle lookup, or added to a plain pointer.
template <class T>
class CountedRef450e00
{
public:
    CountedRef450e00() : m_pObject(nullptr) {}
    explicit CountedRef450e00(T* a_object) : m_pObject(a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
    }
    CountedRef450e00(const CountedRef450e00&) = delete;
    CountedRef450e00& operator=(const CountedRef450e00&) = delete;
    ~CountedRef450e00()
    {
        if (m_pObject) {
            m_pObject->DecRefCount();
        }
    }

    explicit operator bool() const { return m_pObject != nullptr; }
    T* operator->() const { return m_pObject; }
    T* get() const { return m_pObject; }

private:
    T* m_pObject;  // 00
};

// Finds the object a handle names.
class HandleManager450e00
{
public:
    static bool GetSmartPointer(const BSPointerHandle<Refr450e00>& a_handle, CountedRef450e00<Refr450e00>& a_smartPointerOut);  // callee at 0x17ed00
};

// Holds the reference a handle names; empty when the handle is stale.
class HandleRef450e00 : public CountedRef450e00<Refr450e00>
{
public:
    explicit HandleRef450e00(const BSPointerHandle<Refr450e00>& a_handle) { HandleManager450e00::GetSmartPointer(a_handle, *this); }
};

class IAIWorldLocation;
class BGSPackageDataList;
class TESQuest;

// Whom a location is built for, and the package data and quest it belongs to.
class AIWorldLocationContext
{
public:
    Refr450e00&               rUser;         // 00
    const BGSPackageDataList* rPackageData;  // 08
    const TESQuest*           pQuest;        // 10
};

// Whom a target is looked up for, and the quest it belongs to.
struct AITargetContext
{
    // Remembers the user and the quest.
    AITargetContext(Refr450e00& a_user, const TESQuest* a_quest) :
        rUser(a_user), pQuest(a_quest)
    {
    }

    Refr450e00&     rUser;   // 00
    const TESQuest* pQuest;  // 08
};

// The target of a package.
class PackageTarget
{
public:
    // Finds the reference the target stands for.
    BSPointerHandle<Refr450e00> GetRef(const AITargetContext& a_context) const;  // callee at 0x4a5a30
};

// Builds a location of the given radius around a reference.
const IAIWorldLocation* CreateRefLocation448940(const CountedRef450e00<Refr450e00>& a_ref, float a_radius);  // callee at 0x448940

class PackageLocation;

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();                                                               // 00
    virtual const IAIWorldLocation* AllocateLocation(AIWorldLocationContext& a_context) const = 0;   // 01
    virtual PackageLocation* GetAsPackageLocation();                                                 // 02
    virtual bool IsRefAtLocation(AIWorldLocationContext& a_context, Refr450e00* a_ref) const = 0;  // 03
};

class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

class IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData
{
};

// What a procedure is aimed at; its own virtual functions are left out.
class IAITarget : public IPackageDataAIWorldLocationHandle
{
};

// A reference among the data of a package, given as a package target.
class BGSPackageDataRef : public IAITarget
{
public:
    const IAIWorldLocation* AllocateLocation(AIWorldLocationContext& a_context) const override;  // 01, compared: 0x4539e0

    std::uint64_t  unk10;   // 10
    PackageTarget* target;  // 18
};
static_assert(offsetof(BGSPackageDataRef, target) == 0x18, "BGSPackageDataRef target offset");

// The game setting with the smallest radius of a location around an object.
extern Setting450e00 g_minLocationRadius;  // data at 0x20a0278
