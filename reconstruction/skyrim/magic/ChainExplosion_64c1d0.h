// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing; class views from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_0_f4.cpp:938
// Adapted bodies: BGSProjectileData::TestFlag and BGSProjectile::GetSpeed from that file; the constructor of Projectile::LaunchData from the merged skyrim_shared/refs/GrenadeProjectile_7f9ae0.h
// ChainExplosion, Explosion, Projectile, Projectile::LaunchData, BeamProjectile, BeamProjectileImpactEvent, BSProceduralGeomEvent: EXE_RTTI
// ChainExplosion::LaunchProjectile, NextProjectileOrigin, hCurrentTarget, hProjectile, pOriginalProjectileBase, pSpell, eCastingSource, fTimer, fEffectiveness, fProjectilePower, bWaiting, TestFlag, GetSpeed: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// origin, contactNormal, projectileBase, shooter, combatController, weaponSource, ammoSource, angleZ, angleX, desiredTarget, parentCell, spell, castingSource, enchantItem, poison, area, power, scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// alwaysHit, noDamageOutsideCombat, autoAim, chainShatter, useOrigin, deferInitialization, forceConeOfFire: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSProjectile, BGSProjectile::data, BGSProjectileData, gravity, speed, Actor, AlchemyItem, CombatController, EnchantmentItem, MagicItem, TESObjectWEAP, Projectile::Launch, a_data, IsBeamProjectile, Projectile::flags, kFading, Explosion::actorOwner, GetActorOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetAngleToProjectedTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// LOS_LOCATION, LOS_LOCATION_FEET: GUESS(low); as in the merged skyrim_shared/refs/Projectile_8018c0.h
// Projectile::Function7f9e40, GetCurrentTarget, flagsAndTypes, kGrenadeBit, kNoCastingSource, g_zeroPoint331c458, ActorHandle, ActorHandlePtr, ProjectileHandle, ProjectileHandlePtr, a_bit, a_origin, a_target, a_speed, a_gravity, a_location: GUESS(low)
// target, owner, launchData, gravityFactor, angles, cell, handle, projectile, beam, Slot*, unk*: GUESS(low)
// TESForm, TESObjectREFR, TESObjectCELL, TESAmmo, ObjectRefHandle, ObjectRefHandlePtr, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSTEventSink, BSTEventSource, NiPoint3: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTEventSource_771060.h"
#include "../../gamebryo/nimain/NiTransform_73c5c0.h"
#include "../../skyrim_shared/refs/TESObjectREFR_194880.h"

class AlchemyItem;
class CombatController;
class EnchantmentItem;
class MagicItem;
class TESObjectWEAP;
struct BSProceduralGeomEvent;
struct BeamProjectileImpactEvent;

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

enum LOS_LOCATION
{
    LOS_LOCATION_FEET = 3,
};

// Returns the angles at which something thrown at a speed and pulled down meets a target.
NiPoint3 GetAngleToProjectedTarget(NiPoint3 a_origin, TESObjectREFR* a_target, float a_speed, float a_gravity, LOS_LOCATION a_location);  // callee at 0x866ea0

struct BGSProjectileData
{
    // The place of the grenade type in the word that holds the flags and the types.
    static constexpr std::uint32_t kGrenadeBit = 17;

    bool TestFlag(std::uint32_t a_bit) const { return ((flagsAndTypes >> a_bit) & 1) != 0; }

    std::uint32_t flagsAndTypes;  // 00
    float         gravity;        // 04
    float         speed;          // 08
};

// The base form of a projectile. Partial view: the bases after the form and the later members are left out.
class BGSProjectile : public TESForm
{
public:
    float GetSpeed() const { return data.speed; }

    std::uint8_t      unk20[0x60];  // 20
    BGSProjectileData data;         // 80
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");

class Actor : public TESObjectREFR
{
};

class Projectile;

using ActorHandle = BSPointerHandle<Actor>;
using ActorHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;
using ProjectileHandle = BSPointerHandle<Projectile>;
using ProjectileHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Projectile>>;

// Something that was fired. Partial view: the slots after A5 and most members are left unnamed.
class Projectile : public TESObjectREFR
{
public:
    // What a projectile is launched with.
    class LaunchData
    {
    public:
        // guess: the value after the four casting sources, for a launch without a spell.
        static constexpr std::uint32_t kNoCastingSource = 4;

        LaunchData() :
            contactNormal(g_zeroPoint331c458), projectileBase(nullptr), shooter(nullptr), combatController(nullptr), weaponSource(nullptr),
            ammoSource(nullptr), angleZ(0.0f), angleX(0.0f), unk50(nullptr), desiredTarget(nullptr), unk60(0.0f), unk64(0.0f), parentCell(nullptr),
            spell(nullptr), castingSource(kNoCastingSource), enchantItem(nullptr), poison(nullptr), area(0), power(1.0f), scale(1.0f), alwaysHit(false),
            noDamageOutsideCombat(false), autoAim(true), chainShatter(false), useOrigin(false), deferInitialization(false), forceConeOfFire(false)
        {
        }
        virtual ~LaunchData();  // 00, callee at 0x7f71a0

        NiPoint3          origin;                 // 08
        NiPoint3          contactNormal;          // 14
        BGSProjectile*    projectileBase;         // 20
        TESObjectREFR*    shooter;                // 28
        CombatController* combatController;       // 30
        TESObjectWEAP*    weaponSource;           // 38
        TESAmmo*          ammoSource;             // 40
        float             angleZ;                 // 48
        float             angleX;                 // 4C
        void*             unk50;                  // 50
        TESObjectREFR*    desiredTarget;          // 58
        float             unk60;                  // 60
        float             unk64;                  // 64
        TESObjectCELL*    parentCell;             // 68
        MagicItem*        spell;                  // 70
        std::uint32_t     castingSource;          // 78
        EnchantmentItem*  enchantItem;            // 80
        AlchemyItem*      poison;                 // 88
        std::int32_t      area;                   // 90
        float             power;                  // 94
        float             scale;                  // 98
        bool              alwaysHit;              // 9C
        bool              noDamageOutsideCombat;  // 9D
        bool              autoAim;                // 9E
        bool              chainShatter;           // 9F
        bool              useOrigin;              // A0
        bool              deferInitialization;    // A1
        bool              forceConeOfFire;        // A2
    };
    static_assert(sizeof(LaunchData) == 0xA8, "LaunchData size");

    static constexpr std::uint32_t kFading = 1 << 5;

    virtual void SlotA2();
    virtual void SlotA3();
    virtual void SlotA4();
    virtual bool IsBeamProjectile();  // A5

    static ProjectileHandle Launch(LaunchData& a_data);  // callee at 0x7f9300; the community declaration passes the result as a pointer
    void                    Function7f9e40();            // callee at 0x7f9e40

    std::uint8_t  unkA0[0x134];  // 0A0
    std::uint32_t flags;         // 1D4
    std::uint64_t unk1D8;        // 1D8
};
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

// A projectile that hits along a line. Partial view: its members are left out.
class BeamProjectile : public Projectile, public BSTEventSink<BSProceduralGeomEvent>, public BSTEventSource<BeamProjectileImpactEvent>
{
};

// An explosion in the world. Partial view.
class Explosion : public TESObjectREFR
{
public:
    // The reference that caused the explosion.
    ObjectRefHandle GetActorOwner() const { return actorOwner; }

    std::uint8_t    unkA0[0x58];  // 0A0
    ObjectRefHandle actorOwner;   // 0F8; the community declaration has the handle of an actor, the image looks it up as a reference
    std::uint8_t    unkFC[0x4C];  // 0FC
};
static_assert(offsetof(Explosion, actorOwner) == 0xF8, "Explosion::actorOwner offset");
static_assert(sizeof(Explosion) == 0x148, "Explosion size");

// An explosion that jumps on from target to target along beams.
class ChainExplosion : public Explosion, public BSTEventSink<BeamProjectileImpactEvent>
{
public:
    // The actor the next beam goes to.
    ActorHandle GetCurrentTarget() const { return hCurrentTarget; }

    void LaunchProjectile();  // compared: 0x64c1d0

    NiPoint3         NextProjectileOrigin;     // 150
    std::uint8_t     unk15C[0x1C];             // 15C
    ActorHandle      hCurrentTarget;           // 178
    ProjectileHandle hProjectile;              // 17C
    BGSProjectile*   pOriginalProjectileBase;  // 180
    MagicItem*       pSpell;                   // 188
    std::uint32_t    eCastingSource;           // 190
    float            fTimer;                   // 194
    float            fEffectiveness;           // 198
    float            fProjectilePower;         // 19C
    bool             bWaiting;                 // 1A0
};
static_assert(offsetof(ChainExplosion, NextProjectileOrigin) == 0x150, "ChainExplosion::NextProjectileOrigin offset");
static_assert(offsetof(ChainExplosion, hCurrentTarget) == 0x178, "ChainExplosion::hCurrentTarget offset");
static_assert(offsetof(ChainExplosion, bWaiting) == 0x1A0, "ChainExplosion::bWaiting offset");
static_assert(sizeof(ChainExplosion) == 0x1A8, "ChainExplosion size");
