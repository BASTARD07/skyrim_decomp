// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; CombatAreaReference::Update resembles the sibling body cited below, which was read only after this one was written and gave names, no code
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPoint3::operator= from skyrim/ai/combat/CombatAreaReference_80ee00.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_b_f5.cpp:281
// CombatAreaReference, CombatAreaRadius, CombatArea, CombatObject: EXE_RTTI
// AITimer: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject::DeleteThis, CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame, NiPoint3, x, y, z, a_rhs, AITimer::aiTimer, AITimer::timer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatController, CombatController::combatGroup, CombatController::attackerHandle, CombatGroup: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// AreaLocation, position, space, location, radius, refCount, unk0C, controller, areaForm, unk20, unk28, unk2D, reference, unk54, GetAttackerHandle, g_clock324430c, kUpdateInterval: GUESS(low); the names of the merged units CombatAreaReference_80ee00.h and _80ef80.h, but for controller
// GetReferencePositionInSpace, a_ref, a_out: GUESS(low); the merged skyrim_shared/refs/TESObjectREFR_2f0b70.h defines it as a static member of TESObjectREFR with ReferencePositionInSpace, the same two members as AreaLocation; the included TESObjectREFR lacks it
// a_buffer, unk08, Slot05 to Slot0A: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatArea::Update: GUESS(low); the name of its override below
// CombatAreaReference::Update, bActive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiRefObject: STANDIN EXE_RTTI; partial view
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"

class CombatGroup;

extern float g_clock324430c;

struct AITimer
{
    float aiTimer;  // 00
    float timer;    // 04
};

class NiPoint3
{

public:
    float x;  // 00
    float y;  // 04
    float z;  // 08

    // Copies one component at a time.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }
};

// A position and the space that holds it.
struct AreaLocation
{
    NiPoint3 position;  // 00
    TESForm* space;     // 10
};
static_assert(sizeof(AreaLocation) == 0x18, "AreaLocation size");

AreaLocation& GetReferencePositionInSpace(const TESObjectREFR& a_ref, AreaLocation& a_out);  // callee: 0x2f0b70

// Partial view: only the handle compared here.
class CombatController
{
public:
    // The handle of the actor this controller fights for.
    ActorHandle GetAttackerHandle() const { return attackerHandle; }

    CombatGroup* combatGroup;     // 00
    void*        unk08[4];        // 08
    ActorHandle  attackerHandle;  // 28
};
static_assert(offsetof(CombatController, attackerHandle) == 0x28, "CombatController::attackerHandle offset");

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() = 0;       // 02
    virtual void          SaveGame(void* a_buffer);  // 03
    virtual void          LoadGame(void* a_buffer);  // 04
};

class CombatArea : public CombatObject
{
public:
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();
    virtual void Update();  // 0B

    CombatController* controller;  // 10
    TESForm*          areaForm;    // 18
    AITimer           unk20;       // 20
    std::uint32_t     unk28;       // 28
    bool              bActive;     // 2C
    bool              unk2D;       // 2D
};

class CombatAreaRadius : public CombatArea
{
public:
    AreaLocation location;  // 30
    float        radius;    // 48
};
static_assert(offsetof(CombatAreaRadius, radius) == 0x48, "CombatAreaRadius::radius offset");

class CombatAreaReference : public CombatAreaRadius
{
public:
    void Update() override;  // 0B, compared: 0x80ee90

    ObjectRefHandle reference;  // 50
    AITimer         unk54;      // 54
};
static_assert(offsetof(CombatAreaReference, reference) == 0x50, "CombatAreaReference::reference offset");
static_assert(offsetof(CombatAreaReference, unk54) == 0x54, "CombatAreaReference::unk54 offset");
