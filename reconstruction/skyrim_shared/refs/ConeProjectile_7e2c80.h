// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names and layouts; the sources that the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConeProjectile: EXE_RTTI STANDIN; the owner is the one the function index guesses; partial view
// TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the merged projectile headers bring handles without a smart pointer
// shooter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FindReferenceFor3D: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkPickData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, declared only in the included bshavok/bhkWorld.h
// rayInput, rayOutput, ray, aabbCache, closestRayHitCollector: CRASHLOGGER_PDB(59818@2026.10.24); the community layout names the members behind the ray in another way
// NiCollisionObject, NiCollisionObject::sceneObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// hkpCollidable_9bd4f602, ownerOffset: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, the generated layout header brings a second BoundingVolumeData
// bhkWorld, bhkWorld::PickObject: from bshavok/bhkWorld.h; hkpAllRayHitCollector: from unmapped/support/hkpAllRayHitCollector_1061760.h; hkpWorldObject, GetHavokProperty: from bshavok/FreeFunction_1047d80.h; labelled there
// BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSHandleRefObject, NiPointer: from skyrim_shared/refs/BSPointerHandle_194880.h, labelled there
// ConeProjectile::Function7e2c80, NiCollisionObject::GetSceneObject, SetCollector, GetHitOwner, collidable, owner, collisionObject, GetHitCollisionObject, GetHitObject, kCollisionObjectKey, bhkPickData::unkB0, bhkPickData::allHits: GUESS(low)
// TESForm::unk08, hkpCollidable_9bd4f602::unk00, NiCollisionObject::unk00, ConeProjectile::unk030, a_object, a_collector, a_hit, a_ignored, a_world, a_pick, collector, shooterHandle, shooterRef, others, object, ref, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/FreeFunction_1047d80.h"
#include "bshavok/bhkWorld.h"
#include "generated/crashlogger_pdb/types/hkVector4.h"
#include "generated/crashlogger_pdb/types/hkpWorldRayCastInput.h"
#include "skyrim_shared/refs/BSPointerHandle_194880.h"
#include "unmapped/support/hkpAllRayHitCollector_1061760.h"

struct hkpClosestRayHitCollector;

// Partial view: the shape and where the body lies around it.
struct hkpCollidable_9bd4f602
{
    std::uint8_t unk00[0x20];  // 00
    signed char  ownerOffset;  // 20
};

// The destructor has its own unit; the image also has it expanded in the function compared here.
inline hkpAllRayHitCollector::~hkpAllRayHitCollector() {}

// The key under which a physics body stores the collision object it belongs to.
constexpr std::uint32_t kCollisionObjectKey = 2;

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};
static_assert(sizeof(TESObjectREFR) == 0x30, "TESObjectREFR size");

TESObjectREFR* FindReferenceFor3D(NiAVObject* a_object);  // callee at 0x2eece0, a static member of the reference class

// Ties a physics body to an object of the scene.
class NiCollisionObject
{
public:
    NiAVObject* GetSceneObject() const { return sceneObject; }

    std::uint8_t unk00[0x10];  // 00
    NiAVObject*  sceneObject;  // 10
};

// A ray for the physics world and where its hits go.
struct bhkPickData
{
    // Asks for every hit; only one kind of collector is used at a time.
    void SetCollector(hkpAllRayHitCollector* a_collector)
    {
        allHits = a_collector;
        unkB0 = nullptr;
        closestRayHitCollector = nullptr;
    }

    hkpWorldRayCastInput       rayInput;                // 00
    hkpWorldRayCastOutput      rayOutput;               // 30
    hkVector4                  ray;                     // 90
    unsigned char*             aabbCache;               // A0
    hkpClosestRayHitCollector* closestRayHitCollector;  // A8
    void*                      unkB0;                   // B0
    hkpAllRayHitCollector*     allHits;                 // B8
};
static_assert(offsetof(bhkPickData, allHits) == 0xB8, "bhkPickData::allHits offset");

// The body whose shape was hit. The shape lies inside it, at a distance that is stored with the shape.
inline const hkpWorldObject* GetHitOwner(const hkpWorldRayCastOutput& a_hit)
{
    const hkpCollidable_9bd4f602* collidable = a_hit.rootCollidable;
    const char*                   owner = collidable ? reinterpret_cast<const char*>(collidable) + collidable->ownerOffset : nullptr;
    return reinterpret_cast<const hkpWorldObject*>(owner);
}

// The collision object of the body that was hit.
inline const NiCollisionObject* GetHitCollisionObject(const hkpWorldRayCastOutput& a_hit)
{
    return static_cast<const NiCollisionObject*>(GetHavokProperty(GetHitOwner(a_hit), kCollisionObjectKey).data);
}

// The object of the scene that was hit, or null.
inline NiAVObject* GetHitObject(const hkpWorldRayCastOutput& a_hit)
{
    const NiCollisionObject* collisionObject = GetHitCollisionObject(a_hit);
    return collisionObject ? collisionObject->GetSceneObject() : nullptr;
}

class ConeProjectile : public TESObjectREFR
{
public:
    // guess: whether nothing stands in the way of the projectile.
    bool Function7e2c80(TESObjectREFR* a_ignored, bhkWorld* a_world, bhkPickData& a_pick);  // compared: 0x7e2c80

    std::uint8_t                   unk030[0xF8];  // 030
    BSPointerHandle<TESObjectREFR> shooter;       // 128
};
static_assert(offsetof(ConeProjectile, shooter) == 0x128, "ConeProjectile::shooter offset");
