// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through TESForm.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// BeamProjectile, Projectile, BSTEventSink, BSTEventSource, BSProceduralGeomEvent, BeamProjectileImpactEvent, BSAnimationGraphEvent, IAnimationGraphManagerHolder: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, BSHandleRefObject, NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProjectileStorage: GUESS(low); the compared constructor writes that sink's vftable from the complete object's group, which only happens for an inherited subobject.; and the placement of the procedural-geometry event sink inside Projectile
// BGSProjectile: GUESS(low); only the byte the constructor copies from its argument is declared.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include <cstdint>
#include <cstddef>

#include "../forms/TESForm.h"

class BSAnimationGraphEvent;
class BSProceduralGeomEvent;
class BeamProjectileImpactEvent;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();
    volatile std::uint32_t refCount;  // 08
};

class BSHandleRefObject : public NiRefObject
{
public:
    ~BSHandleRefObject() override;
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "handle reference prefix");

template <class T>
class BSTEventSink
{
public:
    virtual void ProcessEvent() = 0;
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();
    virtual void Unk01();
};

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    virtual ~TESObjectREFR();
    std::uint64_t unk40_q[12];
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "reference prefix");

class ProjectileStorage : public TESObjectREFR
{
public:
    ProjectileStorage();
    virtual ~ProjectileStorage();
    std::uint64_t unkA0_q[40];
};
static_assert(sizeof(ProjectileStorage) == 0x1E0, "projectile body");

class Projectile : public ProjectileStorage, public BSTEventSink<BSProceduralGeomEvent>
{
public:
    Projectile();
    virtual ~Projectile();
};
static_assert(sizeof(Projectile) == 0x1E8, "projectile with its event sink");

template <class T>
class BSTEventSource
{
public:
    BSTEventSource();
    std::uint8_t unk00[0x58];
};
static_assert(sizeof(BSTEventSource<BeamProjectileImpactEvent>) == 0x58, "event source storage");

class BGSProjectile
{
public:
    std::uint8_t unk00[0xA2];
    std::uint8_t unkA2;  // A2
};

class BeamProjectile : public Projectile, public BSTEventSource<BeamProjectileImpactEvent>
{
public:
    BeamProjectile(const BGSProjectile* a_projectile);
    ~BeamProjectile() override;

    std::uint8_t unk240;    // 240
    std::uint8_t unkAD241[4];  // AD241
    std::uint8_t unkAD245[2];  // AD245
    std::uint8_t unkAD247;  // AD247
};
static_assert(offsetof(BeamProjectile, unk240) == 0x240, "beam projectile tail");
static_assert(sizeof(BeamProjectile) == 0x248, "beam projectile size");
