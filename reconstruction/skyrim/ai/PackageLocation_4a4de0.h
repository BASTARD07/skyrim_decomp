// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_8_o2.cpp:271
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_8_o2.cpp:347
// PackageLocation, IAIWorldLocationHandle: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bases from the run-time type information, members from the community headers
// PackageLocation::Type, Type::kNearReference, Type::kNearPackageStartLocation, Type::kNearEditorLocation, Type::kObjectID, Type::kObjectType, Type::kNearLinkedReference, Type::kNearSelf, PackageLocation::Data, Data::object, Data::refHandle, PackageLocation::locType, PackageLocation::rad, PackageLocation::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the type is a signed byte
// PackageLocation::IsRefAtLocationTrigger, PackageLocation::GetRunningPackageLocReference, PackageLocation::GetLocRefHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IAIWorldLocationHandle::AllocateLocation, IAIWorldLocationHandle::GetAsPackageLocation, IAIWorldLocationHandle::IsRefAtLocation, IAIWorldLocation, AIWorldLocationContext, a_context, a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// found, a_actor, a_packageOwner, a_refInsideTrigger, RefrPointer, Function407cc0, a_world, a_trigger: GUESS(low)
// PackageLocation::unk09, PackageLocation::unk0A: GUESS(low); named by offset
// Actor, AIProcess, TESObjectREFR, TESBoundObject, FormType, NiPoint3, ObjectRefHandle, WorldObject, g_invalidHandle219e55c: from bsscript/Actor_6c5220.h, labelled there
// BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface: from the included shared headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/Actor_6c5220.h"
#include "../../bsscript/Actor_6ad970.h"

struct AIWorldLocationContext;
class IAIWorldLocation;
class PackageLocation;

// Holds the reference a handle names for as long as it lives.
using RefrPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// guess: tells whether the first reference is inside the second one, a trigger, in the given world.
bool Function407cc0(WorldObject* a_world, const ObjectRefHandle& a_ref, const ObjectRefHandle& a_trigger);  // callee at 0x407cc0

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();                                                                  // 00
    virtual const IAIWorldLocation* AllocateLocation(AIWorldLocationContext* a_context) = 0;            // 01
    virtual PackageLocation*        GetAsPackageLocation();                                             // 02
    virtual bool IsRefAtLocation(AIWorldLocationContext* a_context, TESObjectREFR* a_ref) = 0;          // 03
};

class PackageLocation : public IAIWorldLocationHandle
{
public:
    enum class Type : std::int8_t
    {
        kNearReference = 0,
        kNearPackageStartLocation = 2,
        kNearEditorLocation = 3,
        kObjectID = 4,
        kObjectType = 5,
        kNearLinkedReference = 6,
        kNearSelf = 12
    };

    ~PackageLocation() override;                                                              // 00
    const IAIWorldLocation* AllocateLocation(AIWorldLocationContext* a_context) override;     // 01
    PackageLocation* GetAsPackageLocation() override;                                         // 02
    bool IsRefAtLocation(AIWorldLocationContext* a_context, TESObjectREFR* a_ref) override;   // 03

    // The handle of a near-reference location; any other type gives the handle that stands for no reference.
    ObjectRefHandle GetLocRefHandle() const
    {
        ObjectRefHandle handle;
        handle.handle = g_invalidHandle219e55c;
        if (locType == Type::kNearReference) {
            handle.handle = data.refHandle;
        }
        return handle;
    }

    // The reference the location stands for while the actor runs its package, or null.
    // NOTE: original; the type of the package's start is told apart before the others, the linked reference is asked for twice,
    // and an actor is asked for before it is handed on, all as in the method of that name in the cited file.
    TESObjectREFR* GetRunningPackageLocReference(Actor* a_actor) const
    {
        TESObjectREFR* ref = nullptr;
        if (locType != Type::kNearPackageStartLocation) {
            switch (locType) {
            case Type::kNearReference:
            {
                const RefrPointer found(GetLocRefHandle());
                ref = found.get();
            } break;
            case Type::kNearLinkedReference:
                if (a_actor && a_actor->GetLinkedRef(nullptr)) {
                    ref = a_actor->GetLinkedRef(nullptr);
                }
                break;
            case Type::kObjectID:
            case Type::kObjectType:
            {
                const RefrPointer found(a_actor->currentProcess->Function6ea950());
                if (found) {
                    ref = found.get();
                } else {
                    ref = a_actor;
                }
            } break;
            case Type::kNearEditorLocation:
            case Type::kNearSelf:
                ref = a_actor;
                break;
            }
        } else if (a_actor) {
            ref = a_actor;
        }
        return ref;
    }

    bool IsRefAtLocationTrigger(Actor* a_packageOwner, TESObjectREFR* a_ref, bool& a_refInsideTrigger) const;  // compared: 0x4a4de0

    union Data
    {
        void*         object;     // 00
        std::uint32_t refHandle;  // 00
    };

    Type          locType;  // 08
    std::uint8_t  unk09;    // 09
    std::uint16_t unk0A;    // 0A
    std::uint32_t rad;      // 0C
    Data          data;     // 10
};
static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation size");
