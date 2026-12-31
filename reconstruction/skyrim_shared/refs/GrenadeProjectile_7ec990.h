// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling sources; community headers; CrashLogger PDB names; the executable's run-time type information; merged units, among them one adapted from a Fallout 3 sibling body; what is labelled in the included headers).
// Code origin: declarations as labelled below; HasNoImpact and GetBaseProjectile come from the merged units named below and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GrenadeProjectile: EXE_RTTI
// Projectile, NiObjectNET, NiAVObject, BGSProjectile: STANDIN EXE_RTTI; partial views
// Projectile::AddImpact: CRASHLOGGER_PDB(59818@2026.10.24)
// GrenadeProjectile::AddImpact, GrenadeProjectile::ProcessBounce: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ImpactData, NiUpdateData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Projectile::IsMissileProjectile, Projectile::IsGrenadeProjectile, Projectile::IsFlameProjectile, Projectile::IsBeamProjectile, Projectile::IsBarrierProjectile, Projectile::OnKill, Projectile::Process3D, Projectile::PostLoad3D, Projectile::UpdateImpl, Projectile::ProcessImpacts, Projectile::Update3D, Projectile::GetPowerSpeedMult, Projectile::GetWeaponSpeedMult, Projectile::GetStopMainSoundAfterImpact, Projectile::ReportHavokDeactivation, Projectile::TurnOff, Projectile::IsPermanent, Projectile::GetGravity, Projectile::CleanUpPointersOnDisable, Projectile::RunTargetPick, Projectile::GetKillOnCollision, Projectile::ShouldBeLimited, Projectile::TargetsWholeBody, Projectile::GetCollisionGroup, Projectile::GetCollisionShape, Projectile::HandleHits, Projectile::OnTriggerEnter, Projectile::Handle3DLoaded, Projectile::ShouldUseDesiredTarget, a_owner, a_noDeactivateSound, a_root, a_ref, a_targetLoc, a_velocity, a_collidable, a_arg6, a_arg7, a_delta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImpactData::desiredTargetLoc, negativeVelocity, NiUpdateData::time, NiUpdateData::flags, livingTime, Projectile::flags, Projectile::Flags, impacts, Unk_A6, Unk_AE, bhkShape, Actor, FORMTYPE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CheckImpactTarget_8002d0, ImpactListNode, item, next, a_projectile, a_base: GUESS(low); as in the merged BeamProjectile_7e0460.h
// NiAVObject::UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged gamebryo/nimain/NiAVObject.h
// name, controllers, extra, NiExtraData, extraDataSize, parent, parentIndex, collisionObject, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function104cc30, a_first, a_second, Function404e40, a_replace: GUESS(low); as in the merged contrib_explosion/Explosion_7e47b0.h, NiAVObject_404e40.h and skyrim/ai/Actor_6a9e50.h
// speed, localRotate, localTranslate, localScale, worldRotate, worldTranslate, worldScale, previousRotate, previousTranslate, previousScale, worldBoundCenter, worldBoundRadius, HasNoImpact, GetBaseProjectile, Normalize7ece60, g_squareRoots331d980, a_point, kBounced, unk*: GUESS(low)
// TESObjectREFR, NiObject, NiPoint3: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiObject_150ed00.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "TESObjectREFR_2e6f30.h"

class NiExtraData;
class bhkShape;

// An actor, as far as its form type.
class Actor : public TESObjectREFR
{
public:
    static constexpr FormType FORMTYPE = FormType::ActorCharacter;
};

struct NiUpdateData
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};

// An object with a name. Partial view.
class NiObjectNET : public NiObject
{
public:
    const char*   name;           // 10
    void*         controllers;    // 18
    NiExtraData** extra;          // 20
    std::uint16_t extraDataSize;  // 28
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

// A part of a model. Partial view: its slots and the members after its bound are left out.
class NiAVObject : public NiObjectNET
{
public:
    void UpdateObjectUpwards(NiUpdateData& a_data);                   // callee at 0xee0930
    void Function404e40(const NiPoint3& a_velocity, bool a_replace);  // callee at 0x404e40
    bool Function104cc30(bool a_first, bool a_second);                // callee at 0x104cc30

    NiNode*       parent;                // 030
    std::uint32_t parentIndex;           // 038
    std::uint32_t unk3C;                 // 03C
    void*         collisionObject;       // 040
    float         localRotate[3][3];     // 048
    NiPoint3      localTranslate;        // 06C
    float         localScale;            // 078
    float         worldRotate[3][3];     // 07C
    NiPoint3      worldTranslate;        // 0A0
    float         worldScale;            // 0AC
    float         previousRotate[3][3];  // 0B0
    NiPoint3      previousTranslate;     // 0D4
    float         previousScale;         // 0E0
    NiPoint3      worldBoundCenter;      // 0E4
    float         worldBoundRadius;      // 0F0
};
static_assert(offsetof(NiAVObject, localTranslate) == 0x6C, "NiAVObject::localTranslate offset");
static_assert(offsetof(NiAVObject, worldRotate) == 0x7C, "NiAVObject::worldRotate offset");
static_assert(offsetof(NiAVObject, worldBoundRadius) == 0xF0, "NiAVObject::worldBoundRadius offset");

// The square roots of the mantissas, by their upper bits.
extern const std::uint32_t* g_squareRoots331d980;  // data at 0x331d980

// Scales a point to the length one.
void Normalize7ece60(NiPoint3& a_point);  // 0x7ece60, defined in this unit

// Partial view of a kind of projectile.
class BGSProjectile
{
public:
    std::uint8_t unk00[0x88];  // 00
    float        speed;        // 88
};
static_assert(offsetof(BGSProjectile, speed) == 0x88, "BGSProjectile::speed offset");

// One hit of a projectile. Partial view.
struct ImpactData
{
    NiPoint3 desiredTargetLoc;  // 00
    NiPoint3 negativeVelocity;  // 0C
};

// One link of the hits of a projectile; the first one is part of the projectile.
struct ImpactListNode
{
    ImpactData*     item;  // 00
    ImpactListNode* next;  // 08
};

// Something that was fired. Partial view: the members between the named ones are left out.
class Projectile : public TESObjectREFR
{
public:
    enum Flags : std::uint32_t
    {
        kBounced = 1 << 22,
    };

    // add
    virtual bool IsMissileProjectile();  // A2
    virtual bool IsGrenadeProjectile();  // A3
    virtual bool IsFlameProjectile();  // A4
    virtual bool IsBeamProjectile();  // A5
    virtual void Unk_A6();  // A6
    virtual bool IsBarrierProjectile();  // A7
    virtual void OnKill();  // A8
    virtual void Process3D();  // A9
    virtual void PostLoad3D(NiAVObject* a_root);  // AA
    virtual void UpdateImpl(float a_delta);  // AB
    virtual bool ProcessImpacts();  // AC
    virtual void Update3D();  // AD
    virtual void Unk_AE();  // AE
    virtual float GetPowerSpeedMult() const;  // AF
    virtual float GetWeaponSpeedMult() const;  // B0
    virtual bool GetStopMainSoundAfterImpact();  // B1
    virtual void ReportHavokDeactivation();  // B2
    virtual bool TurnOff(Actor* a_owner, bool a_noDeactivateSound);  // B3
    virtual bool IsPermanent() const;  // B4
    virtual float GetGravity();  // B5
    virtual void CleanUpPointersOnDisable();  // B6
    virtual bool RunTargetPick();  // B7
    virtual bool GetKillOnCollision();  // B8
    virtual bool ShouldBeLimited();  // B9
    virtual bool TargetsWholeBody();  // BA
    virtual std::uint32_t GetCollisionGroup();  // BB
    virtual bhkShape* GetCollisionShape();  // BC
    virtual ImpactData* AddImpact(TESObjectREFR* a_ref, const NiPoint3& a_targetLoc, const NiPoint3& a_velocity, hkpCollidable* a_collidable, std::int32_t a_arg6, bool a_arg7);  // BD, callee at 0x800410
    virtual bool HandleHits(hkpCollidable* a_collidable);  // BE
    virtual void OnTriggerEnter();  // BF
    virtual void Handle3DLoaded();  // C0
    virtual bool ShouldUseDesiredTarget();  // C1

    // Whether the reference and its body can be hit by this projectile.
    static bool CheckImpactTarget_8002d0(TESObjectREFR* a_ref, hkpCollidable* a_collidable, Projectile* a_projectile, TESBoundObject* a_base);  // callee at 0x8002d0

    // Whether nothing was hit so far.
    bool HasNoImpact() const { return !impacts.next && !impacts.item; }

    // The kind of projectile this one is.
    BGSProjectile* GetBaseProjectile() const { return reinterpret_cast<BGSProjectile*>(data.objectReference); }

    ImpactListNode impacts;      // 0A0
    std::uint64_t  unk0B0[29];   // 0B0
    std::uint32_t  unk198;       // 198
    float          livingTime;   // 19C
    std::uint64_t  unk1A0[6];    // 1A0
    std::uint32_t  unk1D0;       // 1D0
    std::uint32_t  flags;        // 1D4
    std::uint64_t  unk1D8;       // 1D8
};
static_assert(offsetof(Projectile, livingTime) == 0x19C, "Projectile::livingTime offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

// A projectile that bounces and explodes after a time.
class GrenadeProjectile : public Projectile
{
public:
    ImpactData* AddImpact(TESObjectREFR* a_ref, const NiPoint3& a_targetLoc, const NiPoint3& a_velocity, hkpCollidable* a_collidable, std::int32_t a_arg6, bool a_arg7) override;  // BD, compared: 0x7ec990

    // Puts the grenade beside the place it hit and throws it back from there.
    bool ProcessBounce();
};
