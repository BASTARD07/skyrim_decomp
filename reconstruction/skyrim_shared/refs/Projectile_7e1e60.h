// Source exposure: mixed (the public Fallout 4 sibling decompilation; community headers; the pinned image listing; the executable's run-time type information; through the included headers, sibling sources and CrashLogger PDB names).
// Code origin: declarations as labelled below; GetDesiredTarget comes from the pinned image listing, GetShooter from the cited sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f4_mnipoint3copy.cpp:682 (GetRotation; names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fc3510.cpp:357 resembles Projectile::GetDesiredTarget (read after the functions matched; nothing was adapted from it; CC0-1.0)
// Projectile, Projectile::Manager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the runtime data begins at 0xA0 in this build
// ImpactData, bhkShape, impacts, shooter, desiredTarget, Projectile::flags, Projectile::Flags, kInited, GetGravity, GetCollisionShape, ShouldUseDesiredTarget, FinishLoadGame, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Projectile::GetRotation, GetDesiredTarget, arRotation, apFireNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetBaseProjectile, Function7f7ab0, a_projectile, Slot*, unk16C, Function7fe510, a_node: GUESS(low)
// UpdateImpl, a_delta, range, livingTime, distanceMoved: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sync3DWithReference, rotate, elevate, node: from the merged Projectile_801760.h, labelled there and in Projectile_801760.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_7_f4.cpp:439
// Move, AimAtPoint, GetShooter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the calls at the same places of the cited function
// IsWithinRange, a_loc, reorientTarget: GUESS(low)
// BSSimpleList, NiMatrix3, ObjectRefHandle, TESObjectREFR: from the included headers, labelled there
// Projectile: EXE_RTTI
// Projectile, unk1D0, member layout and names except shapePhantom, reorientTarget, unk16C, unk1D4, flags1D6 and unk1D7: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorCause, BGSExplosion, BSLight, EffectSetting, InventoryEntryData, MagicItem, QueuedFile, TESObjectWEAP, bhkSimpleShapePhantom: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcessImpacts, CleanUpPointersOnDisable, Kill, ReadFromSaveGame, QueueModelLoads, sub_14074BCD0: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveGame, LoadGame, Revert, IsMissileProjectile, IsGrenadeProjectile, IsFlameProjectile, IsBeamProjectile, Unk_A6, IsBarrierProjectile, OnKill, Process3D, PostLoad3D, a_root: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetPowerSpeedMult, GetWeaponSpeedMult, TurnOff, a_owner, a_noDeactivateSound, GetKillOnCollision: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags1D6, unk1D4, unk1D7: GUESS(low); byte view of the flag word for the model queue
// GetLivingTime, shapePhantom, UpdateAfterImpact_802580, a_buffer: GUESS(low)
// Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the draft calls slot 70 Get3D
// NiTransform, NiPoint3, NiPointer, BSSpinLock, BSSoundHandle: from the included headers, labelled there
// Function7fbfa0: GUESS(low); a placeholder name
// Projectile::~Projectile, Load3D_14074C290: CRASHLOGGER_PDB(59818@2026.10.24)
// SetLaunchVelocity7fe600: GUESS(low)
// linearVelocity, speedMult, a_backgroundLoading: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsaudio/BSSoundHandle_164a40.h"
#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSSimpleList_183090.h"
#include "TESObjectREFR_194880.h"

class ActorCause;
class BGSExplosion;
class BGSLoadGameBuffer;
class BGSProjectile;
class BSLight;
class EffectSetting;
class InventoryEntryData;
class MagicItem;
class QueuedFile;
class TESObjectWEAP;
class bhkShape;
class bhkSimpleShapePhantom;
struct ImpactData;

class Projectile : public TESObjectREFR
{
public:
    // Keeps the projectiles that are in the world. Partial view: its bases and its members are left out.
    class Manager
    {
    public:
        void Function7f7ab0(Projectile* a_projectile);  // callee at 0x7f7ab0
    };

    enum Flags : std::uint32_t
    {
        kInited = 1 << 8,
    };

    Projectile();            // callee at 0x7f8850
    ~Projectile() override;  // 00, callee at 0x7f8e30

    void SaveGame(BGSSaveFormBuffer* a_buf) override;  // 0E
    void LoadGame(BGSLoadFormBuffer* a_buf) override;  // 0F
    void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // 11, compared: 0x7fbb70

    void Revert(BGSLoadFormBuffer* a_buf) override;  // 12

    virtual bool IsMissileProjectile();  // A2
    virtual bool IsGrenadeProjectile();  // A3
    virtual bool IsFlameProjectile();  // A4
    virtual bool IsBeamProjectile();  // A5
    virtual void Unk_A6();  // A6
    virtual bool IsBarrierProjectile();  // A7
    virtual void OnKill();  // A8
    virtual void Process3D();  // A9
    virtual void PostLoad3D(NiAVObject* a_root);  // AA
    virtual void UpdateImpl(float a_delta) = 0;  // AB
    virtual bool ProcessImpacts();  // AC
    virtual void SlotAD();  // AD
    virtual bool SlotAE();  // AE
    virtual float GetPowerSpeedMult() const;  // AF
    virtual float GetWeaponSpeedMult() const;  // B0
    virtual void SlotB1();  // B1
    virtual void SlotB2();  // B2
    virtual bool TurnOff(Actor* a_owner, bool a_noDeactivateSound);  // B3
    virtual void SlotB4();  // B4
    virtual float GetGravity();  // B5
    virtual void CleanUpPointersOnDisable();  // B6
    virtual void SlotB7();  // B7
    virtual bool GetKillOnCollision();  // B8
    virtual void SlotB9();  // B9
    virtual void SlotBA();  // BA
    virtual void SlotBB();  // BB
    virtual bhkShape* GetCollisionShape();  // BC, compared: 0x7ff6a0
    virtual void SlotBD();  // BD
    virtual void SlotBE();  // BE
    virtual void SlotBF();  // BF
    virtual void SlotC0();  // C0
    virtual bool ShouldUseDesiredTarget();  // C1

    // The reference the projectile is meant to hit.
    ObjectRefHandle GetDesiredTarget() const { return desiredTarget; }

    // The actor or object that fired the projectile.
    ObjectRefHandle GetShooter() const { return shooter; }
    // Whether the projectile has not flown farther than it may.
    bool IsWithinRange() const { return range >= distanceMoved; }
    // The time the projectile has been on its way.
    float GetLivingTime() const { return livingTime; }

    void  GetRotation(NiMatrix3& arRotation, NiAVObject* apFireNode);  // compared: 0x8018c0
    // The kind of projectile this one is.
    BGSProjectile* GetBaseProjectile() const;

    float Function7fbfa0();                                            // callee at 0x7fbfa0
    void  Kill();                                                      // callee at 0x7f9d70
    void  Move(float a_delta);                                         // callee at 0x7ff810
    void  AimAtPoint(const NiPoint3& a_loc);                           // callee at 0x800160
    void  Sync3DWithReference(bool rotate, bool elevate, NiAVObject* node);  // callee at 0x801760; without a node it works on the 3D of the projectile
    void  UpdateAfterImpact_802580(float a_delta);                     // callee at 0x802580

    NiAVObject* Load3D_14074C290(bool a_backgroundLoading);  // compared: 0x7fa490
    void SetLaunchVelocity7fe600();                          // compared: 0x7fe600
    void ReadFromSaveGame(BGSLoadGameBuffer* a_buffer);
    void Function7fe510(NiAVObject* a_node);  // compared: 0x7fe510
    void sub_14074BCD0();                     // compared: 0x7f9e40
    void QueueModelLoads();                   // callee at 0x803a10

    // Numeric suffixes in the PDB names precede the actual offsets by eight bytes.
    BSSimpleList<ImpactData*>  impacts;              // 0A0
    NiTransform                unk0A8;               // 0B0
    float                      unk0DC;               // 0E4
    bhkSimpleShapePhantom*     shapePhantom;         // 0E8, unk0E0 in the PDB
    BSSpinLock                 unk0E8;               // 0F0
    NiPoint3                   velocity;             // 0F8
    NiPoint3                   linearVelocity;       // 104
    NiPointer<BSLight>         light;                // 110
    void*                      unk110;               // 118
    NiPointer<ActorCause>      actorCause;           // 120
    ObjectRefHandle            shooter;              // 128
    ObjectRefHandle            desiredTarget;        // 12C
    BSSoundHandle              sndHandle;            // 130
    BSSoundHandle              sndCountdown;         // 13C
    // The names unk148, value148 and clonePoolKey also occur for this slot. The cone passes a handle to Function7f6b00.
    ObjectRefHandle*           reorientTarget;       // 148, unk140 in the PDB
    InventoryEntryData*        unk148;               // 150
    BGSExplosion*              explosion;            // 158
    MagicItem*                 spell;                // 160
    std::uint32_t              castingSource;        // 168
    std::uint32_t              unk16C;               // 16C, called pad164 in the PDB
    EffectSetting*             avEffect;             // 170
    NiPointer<QueuedFile>      projectileDBFiles;    // 178
    std::uint8_t               muzzleFlashDBHandle[8]; // 180
    std::uint64_t              unk180;               // 188
    float                      power;                // 190
    float                      speedMult;            // 194
    float                      range;                // 198
    float                      livingTime;           // 19C
    float                      weaponDamage;         // 1A0
    float                      transparency;         // 1A4
    float                      explosionTimer;       // 1A8
    std::uint32_t              unk1A4;               // 1AC
    float                      unk1A8;               // 1B0
    float                      unk1AC;               // 1B4
    TESObjectWEAP*             weaponSource;         // 1B8
    TESAmmo*                   ammoSource;           // 1C0
    float                      distanceMoved;        // 1C8
    float                      decidedDecalWidth;    // 1CC
    float                      scale;                // 1D0
    union
    {
        std::uint32_t flags;
        struct
        {
            std::uint16_t unk1D4;
            std::uint8_t  flags1D6;
            std::uint8_t  unk1D7;
        };
    };  // 1D4
    bool                       unk1D0;               // 1D8
    bool                       unk1D1;               // 1D9
    std::uint8_t               unk1D2[6];            // 1DA
};
static_assert(offsetof(Projectile, impacts) == 0x0A0, "Projectile::impacts offset");
static_assert(offsetof(Projectile, unk0A8) == 0x0B0, "Projectile::unk0A8 offset");
static_assert(offsetof(Projectile, unk0DC) == 0x0E4, "Projectile::unk0DC offset");
static_assert(offsetof(Projectile, shapePhantom) == 0x0E8, "Projectile::shapePhantom offset");
static_assert(offsetof(Projectile, unk0E8) == 0x0F0, "Projectile::unk0E8 offset");
static_assert(offsetof(Projectile, velocity) == 0x0F8, "Projectile::velocity offset");
static_assert(offsetof(Projectile, linearVelocity) == 0x104, "Projectile::linearVelocity offset");
static_assert(offsetof(Projectile, light) == 0x110, "Projectile::light offset");
static_assert(offsetof(Projectile, unk110) == 0x118, "Projectile::unk110 offset");
static_assert(offsetof(Projectile, actorCause) == 0x120, "Projectile::actorCause offset");
static_assert(offsetof(Projectile, shooter) == 0x128, "Projectile::shooter offset");
static_assert(offsetof(Projectile, desiredTarget) == 0x12C, "Projectile::desiredTarget offset");
static_assert(offsetof(Projectile, sndHandle) == 0x130, "Projectile::sndHandle offset");
static_assert(offsetof(Projectile, sndCountdown) == 0x13C, "Projectile::sndCountdown offset");
static_assert(offsetof(Projectile, reorientTarget) == 0x148, "Projectile::reorientTarget offset");
static_assert(offsetof(Projectile, unk148) == 0x150, "Projectile::unk148 offset");
static_assert(offsetof(Projectile, explosion) == 0x158, "Projectile::explosion offset");
static_assert(offsetof(Projectile, spell) == 0x160, "Projectile::spell offset");
static_assert(offsetof(Projectile, castingSource) == 0x168, "Projectile::castingSource offset");
static_assert(offsetof(Projectile, unk16C) == 0x16C, "Projectile::unk16C offset");
static_assert(offsetof(Projectile, avEffect) == 0x170, "Projectile::avEffect offset");
static_assert(offsetof(Projectile, projectileDBFiles) == 0x178, "Projectile::projectileDBFiles offset");
static_assert(offsetof(Projectile, muzzleFlashDBHandle) == 0x180, "Projectile::muzzleFlashDBHandle offset");
static_assert(offsetof(Projectile, unk180) == 0x188, "Projectile::unk180 offset");
static_assert(offsetof(Projectile, power) == 0x190, "Projectile::power offset");
static_assert(offsetof(Projectile, speedMult) == 0x194, "Projectile::speedMult offset");
static_assert(offsetof(Projectile, range) == 0x198, "Projectile::range offset");
static_assert(offsetof(Projectile, livingTime) == 0x19C, "Projectile::livingTime offset");
static_assert(offsetof(Projectile, weaponDamage) == 0x1A0, "Projectile::weaponDamage offset");
static_assert(offsetof(Projectile, transparency) == 0x1A4, "Projectile::transparency offset");
static_assert(offsetof(Projectile, explosionTimer) == 0x1A8, "Projectile::explosionTimer offset");
static_assert(offsetof(Projectile, unk1A4) == 0x1AC, "Projectile::unk1A4 offset");
static_assert(offsetof(Projectile, unk1A8) == 0x1B0, "Projectile::unk1A8 offset");
static_assert(offsetof(Projectile, unk1AC) == 0x1B4, "Projectile::unk1AC offset");
static_assert(offsetof(Projectile, weaponSource) == 0x1B8, "Projectile::weaponSource offset");
static_assert(offsetof(Projectile, ammoSource) == 0x1C0, "Projectile::ammoSource offset");
static_assert(offsetof(Projectile, distanceMoved) == 0x1C8, "Projectile::distanceMoved offset");
static_assert(offsetof(Projectile, decidedDecalWidth) == 0x1CC, "Projectile::decidedDecalWidth offset");
static_assert(offsetof(Projectile, scale) == 0x1D0, "Projectile::scale offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");
static_assert(offsetof(Projectile, unk1D0) == 0x1D8, "Projectile::unk1D0 offset");
static_assert(offsetof(Projectile, unk1D1) == 0x1D9, "Projectile::unk1D1 offset");
static_assert(offsetof(Projectile, unk1D2) == 0x1DA, "Projectile::unk1D2 offset");
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");
