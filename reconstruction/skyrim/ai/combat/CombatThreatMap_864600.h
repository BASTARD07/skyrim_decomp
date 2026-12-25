// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing; HasAltTrigger and the functor constructors adapted from the cited sibling, whose AddThreat has the same start with many more steps; the New Vegas AddThreat, which makes the same tests, was read after the match
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410a7e90.cpp:457
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/combat/projectile.cpp:3020
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f4.cpp:442 resembles Projectile::GetProjectileBase (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatThreatMap: CRASHLOGGER_PDB(59818@2026.10.24); no data members, partial view
// CombatThreatMap::AddThreat, apProjectile, HealthDamageFunctor, pCaster, pTarget, Result, kResult, fValue, pObject, HasAltTrigger, GetProjectileBase: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); GetProjectileBase is only declared there
// HasExplosion: GUESS(low); a name for the flag test the sibling writes out
// HasExplosionTimer: GUESS(low); a name for the test of the timer against FLT_MAX
// MagicItemTraversalFunctor, MagicItemTraversalFunctor::~MagicItemTraversalFunctor, MagicItemTraversalFunctor::operator(), ForEachResult, kStop, kContinue, Effect, a_effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/M/MagicItemTraversalFunctor.h
// MagicItem, MagicItem::Traverse, a_visitor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Projectile, Projectile::spell, Projectile::weaponDamage, Projectile::explosionTimer, Projectile::flags, kUnk0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/P/Projectile.h, the members sit 8 bytes further on in this build
// TESForm, TESForm::~TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/T/TESForm.h
// TESBoundObject, boundMin, boundMax, OBJ_REFR::objectReference: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/T/TESBoundObject.h, whose bound data are two points; objectReference is the reference's base object
// BGSProjectile, BGSProjectileData, flags, types, gravity, speed, range, light, muzzleFlashLight, tracerChance, explosionProximity, BGSProjectileData::explosionTimer, explosionType, activeSoundLoop, muzzleFlashDuration, fadeOutTime, countdownSound, deactivateSound, defaultWeaponSource, coneSpread, collisionRadius, kHitScan, kExplosion, kExplosionAltTrigger: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/B/BGSProjectile.h
// BGSExplosion, BGSExplosionData::damage (BGSExplosion::damage here): STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/B/BGSExplosion.h
// CombatThreatMap::Function864fc0, a_radius, a_delay, a_projectile, a_damage, unk000, unk1B, unk1C, unk030, unk048, unk168, unk1AC, unk2C, unk48, unk4C: GUESS(low)
// unk1A4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); an integer of the same size there
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

struct Effect;

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

// Is shown the effects of a magic item one by one.
class MagicItemTraversalFunctor
{
public:
    // Starts without a result.
    MagicItemTraversalFunctor() : kResult() {}
    virtual ~MagicItemTraversalFunctor() {}                                // 00
    virtual BSContainer::ForEachResult operator()(Effect* a_effect) = 0;  // 01

    // What a search has gathered so far: a sum or an object.
    union Result
    {
        float fValue;
        void* pObject;
    } kResult;  // 08
};
static_assert(sizeof(MagicItemTraversalFunctor) == 0x10, "MagicItemTraversalFunctor size");

class TESObjectREFR;

// Sums the damage to health that the effects do.
class HealthDamageFunctor : public MagicItemTraversalFunctor
{
public:
    // Looks at every effect, whoever casts it and at whom.
    HealthDamageFunctor() : pCaster(nullptr), pTarget(nullptr) {}
    BSContainer::ForEachResult operator()(Effect* a_effect) override;  // 01

    TESObjectREFR* pCaster;  // 10
    TESObjectREFR* pTarget;  // 18
};
static_assert(sizeof(HealthDamageFunctor) == 0x20, "HealthDamageFunctor size");

class MagicItem
{
public:
    void Traverse(MagicItemTraversalFunctor& a_visitor) const;  // callee at 0x151d10
};

class BGSExplosion
{
public:
    std::uint8_t unk000[0xCC];  // 000
    float        damage;        // 0CC
};
static_assert(offsetof(BGSExplosion, damage) == 0xCC, "BGSExplosion::damage offset");

struct BGSProjectileData
{
    enum : std::uint32_t
    {
        kHitScan,
        kExplosion,
        kExplosionAltTrigger
    };

    std::uint32_t flags;                // 00; the flags, and the type in the upper half
    float         gravity;              // 04
    float         speed;                // 08
    float         range;                // 0C
    void*         light;                // 10
    void*         muzzleFlashLight;     // 18
    float         tracerChance;         // 20
    float         explosionProximity;   // 24
    float         explosionTimer;       // 28
    std::uint32_t unk2C;                // 2C
    BGSExplosion* explosionType;        // 30
    void*         activeSoundLoop;      // 38
    float         muzzleFlashDuration;  // 40
    float         fadeOutTime;          // 44
    float         unk48;                // 48
    std::uint32_t unk4C;                // 4C
    void*         countdownSound;       // 50
    void*         deactivateSound;      // 58
    void*         defaultWeaponSource;  // 60
    float         coneSpread;           // 68
    float         collisionRadius;      // 6C
};
static_assert(offsetof(BGSProjectileData, explosionType) == 0x30, "BGSProjectileData::explosionType offset");
static_assert(offsetof(BGSProjectileData, collisionRadius) == 0x6C, "BGSProjectileData::collisionRadius offset");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
public:
    std::int16_t  boundMin[3];  // 20
    std::int16_t  boundMax[3];  // 26
    std::uint32_t unk2C;        // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class BGSProjectile : public TESBoundObject
{
public:
    // Whether the projectile explodes.
    bool HasExplosion() const { return ((data.flags >> BGSProjectileData::kExplosion) & 1) != 0; }
    // Whether something other than the impact sets the explosion off.
    bool HasAltTrigger() const { return ((data.flags >> BGSProjectileData::kExplosionAltTrigger) & 1) != 0; }

    std::uint8_t      unk030[0x50];  // 030
    BGSProjectileData data;          // 080
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");

class Projectile
{
public:
    enum : std::uint32_t
    {
        kUnk0 = 1 << 0
    };

    // The base object, which for a projectile is always of this type.
    BGSProjectile* GetProjectileBase() const { return static_cast<BGSProjectile*>(objectReference); }
    // guess: whether a timer is set; FLT_MAX means no timer set.
    bool HasExplosionTimer() const { return explosionTimer != FLT_MAX; }

    std::uint8_t    unk000[0x40];     // 000
    TESBoundObject* objectReference;  // 040
    std::uint8_t    unk048[0x118];    // 048
    MagicItem*      spell;            // 160
    std::uint8_t    unk168[0x38];     // 168
    float           weaponDamage;     // 1A0
    float           unk1A4;           // 1A4
    float           explosionTimer;   // 1A8
    std::uint8_t    unk1AC[0x28];     // 1AC
    std::uint32_t   flags;            // 1D4
};
static_assert(offsetof(Projectile, spell) == 0x160, "Projectile::spell offset");
static_assert(offsetof(Projectile, weaponDamage) == 0x1A0, "Projectile::weaponDamage offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");

class CombatThreatMap
{
public:
    void AddThreat(Projectile* apProjectile);  // compared: 0x864600

    // guess: remembers the threat, with the size of its danger zone, the time until it does harm and the harm.
    void Function864fc0(Projectile* a_projectile, float a_radius, float a_delay, float a_damage);  // callee at 0x864fc0
};
