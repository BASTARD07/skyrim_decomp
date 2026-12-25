// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited siblings were read (nothing was taken from them), except the actor lock types, which follow the merged header skyrim/ai/combat/CombatActorRef.h of this project
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_2_f5_mbsintrusiverefcounted-bsscraparray-bstarray.cpp:114 (CombatController::GetAttacker, the same step with other fields)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14089c630.cpp:420 resembles CombatObject::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatAreaRadius, CombatArea, CombatObject: EXE_RTTI
// CombatAreaRadius::Function80ea70 (declared in CombatArea, which adds the slot), a_request: GUESS(low)
// CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_buffer, a_size: GUESS(low)
// CombatArea::Slot05, CombatArea::Slot07, CombatArea::Slot08, CombatArea::Slot09, CombatArea::unk18, CombatAreaRadius::center, CombatAreaRadius::unk3C, CombatAreaRadius::radius: GUESS(low); center and radius as in the merged unit CombatAreaRadius_80e890.h
// CombatArea::controller: GUESS(low); the owner, read here as a combat controller
// CombatArea::CheckLocation, a_pos, a_radius: GUESS(low); the name the merged unit CombatController_562d30.h gives slot 06
// CombatController::unk2C: GUESS(low)
// CombatController, CombatController::attackerHandle, CombatController::handleCount, CombatController::cachedAttacker: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in CombatActorRef.h
// CombatController::unk00, CombatController::GetAttackerRef, CombatActorRef, CombatActorRef::handle, CombatActorRef::actor, CombatActorLock, CombatActorLock::hold, CombatActorLock::actor, a_ref: STANDIN GUESS(low); as in CombatActorRef.h, whose Actor does not declare GetBoundRadius
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../gamebryo/nimain/NiObject_eeae90.h"
#include "../../../skyrim_shared/refs/HandleManager18ff80_18ff80.h"
#include "../../../skyrim_shared/pathfinding/BSPathingRequest_46cf60.h"
#include "../../../bscore/MemoryManager.h"

class BGSSaveGameBuffer;
class BGSLoadGameBuffer;

// An actor named either by handle or, when the combat controller caches its actors, by pointer.
struct CombatActorRef
{
    ActorHandle handle;  // 00
    Actor*      actor;   // 08
};
static_assert(offsetof(CombatActorRef, actor) == 0x08, "CombatActorRef::actor offset");

// Holds the actor a CombatActorRef names for as long as the lock lives.
struct CombatActorLock
{
    // Looks the handle up, or takes the pointer as it is.
    explicit CombatActorLock(const CombatActorRef& a_ref)
    {
        if (a_ref.handle.handle) {
            BSPointerHandleManagerInterface<Actor>::GetSmartPointer(a_ref.handle, hold);
            actor = hold.get();
        } else {
            actor = a_ref.actor;
        }
    }

    NiPointer<Actor> hold;   // 00
    Actor*           actor;  // 08
};

class CombatController
{
public:
    // The cached pointer is used while handleCount is non-zero, the handle otherwise.
    CombatActorRef GetAttackerRef() const
    {
        std::uint32_t handle;
        Actor*        actor;
        if (handleCount) {
            actor = cachedAttacker;
            handle = 0;
        } else {
            handle = attackerHandle.handle;
            actor = nullptr;
        }
        CombatActorRef ref;
        ref.handle.handle = handle;
        ref.actor = actor;
        return ref;
    }

    std::uint8_t  unk00[0x28];     // 00
    ActorHandle   attackerHandle;  // 28
    std::uint8_t  unk2C[0x9C];     // 2C
    std::uint32_t handleCount;     // C8
    Actor*        cachedAttacker;  // D0
};
static_assert(offsetof(CombatController, attackerHandle) == 0x28, "CombatController::attackerHandle offset");
static_assert(offsetof(CombatController, handleCount) == 0xC8, "CombatController::handleCount offset");
static_assert(offsetof(CombatController, cachedAttacker) == 0xD0, "CombatController::cachedAttacker offset");

// The base of the combat objects.
class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType();                        // 02
    virtual void          SaveGame(BGSSaveGameBuffer* a_buffer);  // 03
    virtual void          LoadGame(BGSLoadGameBuffer* a_buffer);  // 04

    // The engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};
static_assert(sizeof(CombatObject) == 0x10, "CombatObject size");

class CombatArea : public CombatObject
{
public:
    virtual void Slot05() = 0;                                                    // 05
    virtual bool CheckLocation(const NiPoint3& a_pos, float a_radius) const = 0;  // 06
    virtual void Slot07() = 0;                                                    // 07
    virtual void Slot08() = 0;                                                    // 08
    virtual void Slot09() = 0;                                                    // 09
    virtual void Function80ea70(BSPathingRequest* a_request) const = 0;           // 0A

    CombatController* controller;   // 10
    std::uint8_t      unk18[0x18];  // 18
};
static_assert(sizeof(CombatArea) == 0x30, "CombatArea size");

class CombatAreaRadius : public CombatArea
{
public:
    void Function80ea70(BSPathingRequest* a_request) const override;  // 0A; compared: 0x80ea70

    NiPoint3     center;      // 30
    std::uint8_t unk3C[0xC];  // 3C
    float        radius;      // 48
};
static_assert(offsetof(CombatAreaRadius, radius) == 0x48, "CombatAreaRadius::radius offset");
