// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10575c0 bhkRigidBody::Unk_2D
// CI hash: 0x10575c0 ?Unk_2D@bhkRigidBody@@UEAAIAEAVNiStream@@@Z
// 0x1058180 bhkRigidBody::Unk_2B
// CI hash: 0x1058180 ?Unk_2B@bhkRigidBody@@UEAAX_N@Z
// 0x10583d0 bhkRigidBody::MoveToWorld
// CI hash: 0x10583d0 ?MoveToWorld@bhkRigidBody@@UEAA_NPEAVbhkWorld@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// every k constant, enumerator, helper function and template of this file: GUESS(low)
#include "bhkRigidBody_10572a0.h"

#include "../bscore/AutoMemContext.h"

// The allocation context the wrapper objects switch to.
const std::uint32_t kWrapperMemoryContext = 0x33;

// The collision layer that keeps a fully blended body out of the simulation.
const std::uint32_t kLayerBipedNoCharController = 33;

const std::int32_t kErrorReport = 0;

const std::uint32_t kPropertyCollisionObject = 2;

// The records live in the calling thread's scrap heap.
inline void bhkRigidBodyCinfo::operator delete(void* a_ptr)
{
    GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Deallocate(a_ptr);
}

// Frees the settings record once the caller no longer needs it.
void bhkRigidBody::Unk_2B(bool a_free)
{
    AutoMemContext context(kWrapperMemoryContext);
    if (a_free && cinfo) {
        bhkRigidBodyCinfo* info = static_cast<bhkRigidBodyCinfo*>(cinfo);
        info->~bhkRigidBodyCinfo();
        GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Deallocate(info);
        cinfo = nullptr;
    }
}

// Puts the body into a world, unless its animation blend makes a simulated body pointless.
bool bhkRigidBody::MoveToWorld(bhkWorld* a_world)
{
    AutoMemContext context(kWrapperMemoryContext);

    NiObject*                owner = static_cast<NiObject*>(GetHavokProperty(referencedObject, kPropertyCollisionObject).data);
    bhkBlendCollisionObject* blend = owner ? owner->AsBhkBlendCollisionObject() : nullptr;
    const bool fullyBlended = blend && blend->unk28 == 1.0f && blend->unk2C == 1.0f;

    const bool blendKeepsItOut = fullyBlended && !g_keepBlendedBodiesInWorld && GetFilterLayer() != kLayerBipedNoCharController;
    if (!blendKeepsItOut && !IsKeptOutOfWorld()) {
        const bool moved = bhkWorldObject::MoveToWorld(a_world);
        if (moved || (IsInWorld() && IsMoving())) {
            if (!fullyBlended && !IsKeptOutOfWorld() && GetFilterLayer() != kLayerBipedNoCharController) {
                AddConstraintsToWorld(a_world);
            }
        }
        if (blend) {
            blend->world = a_world;
        }
        return moved;
    }

    if (bhkWorldObject::GetWorld1()) {
        RemoveFromCurrentWorld();
    }
    if (blend) {
        blend->world = a_world;
    }
    return true;
}

// The motion types older files use; two stabilised variants were dropped later.
enum hkpOldMotionType : std::uint32_t
{
    kOldMotionStabilizedSphereInertia = 3,
    kOldMotionStabilizedBoxInertia = 5,
};

const std::int8_t kOldDeactivatorSpatial = 2;

inline void CopyVector(hkVector4& a_to, const hkVector4& a_from)
{
    _mm_store_ps(a_to.quad, _mm_load_ps(a_from.quad));  // Havok vectors are four-float SSE values
}

// Copies what every version stores alike, from the contact response to the damping.
template <class Old>
inline void CopyBodyState(hkpRigidBodyCinfo& a_body, const Old& a_old)
{
    a_body.collisionResponse = static_cast<hkpCollisionResponse>(a_old.bodyCollisionResponse);
    a_body.contactPointCallbackDelay = a_old.bodyContactCallbackDelay;
    CopyVector(a_body.position, a_old.position);
    CopyVector(a_body.rotation.vec, a_old.rotation.vec);
    CopyVector(a_body.linearVelocity, a_old.linearVelocity);
    CopyVector(a_body.angularVelocity, a_old.angularVelocity);
    CopyVector(a_body.inertiaTensor.columns[0], a_old.inertiaTensor.columns[0]);
    CopyVector(a_body.inertiaTensor.columns[1], a_old.inertiaTensor.columns[1]);
    CopyVector(a_body.inertiaTensor.columns[2], a_old.inertiaTensor.columns[2]);
    CopyVector(a_body.centerOfMass, a_old.centerOfMass);
    a_body.mass = a_old.mass;
    a_body.linearDamping = a_old.linearDamping;
    a_body.angularDamping = a_old.angularDamping;
}

template <class Old>
inline void CopyMaterialAndLimits(hkpRigidBodyCinfo& a_body, const Old& a_old)
{
    a_body.friction = a_old.friction;
    a_body.restitution = a_old.restitution;
    a_body.maxLinearVelocity = a_old.maxLinearVelocity;
    a_body.maxAngularVelocity = a_old.maxAngularVelocity;
    a_body.allowedPenetrationDepth = a_old.allowedPenetrationDepth;
}

template <class Old>
inline void CopyFilterAndShape(bhkRigidBodyCinfo& a_info, const Old& a_old)
{
    a_info.collisionFilterInfo = a_old.collisionFilterInfo;
    a_info.rigidBody.collisionFilterInfo = a_old.collisionFilterInfo;
    a_info.rigidBody.shape = a_old.bodyShape;
}

// Renumbers a motion type from the time of the stabilised variants, which become the plain ones.
inline hkpMotionType ConvertOldMotionType(std::int8_t a_type)
{
    std::uint32_t type = a_type;
    if (type >= kOldMotionStabilizedBoxInertia) {
        type -= 2;
    } else if (type >= kOldMotionStabilizedSphereInertia) {
        type -= 1;
    }
    return static_cast<hkpMotionType>(type);
}

template <class Old>
inline void CopyOldMotionSettings(hkpRigidBodyCinfo& a_body, const Old& a_old)
{
    a_body.motionType = ConvertOldMotionType(a_old.motionType);
    a_body.enableDeactivation = a_old.deactivatorType == kOldDeactivatorSpatial;
    a_body.solverDeactivation = static_cast<hkpSolverDeactivation>(a_old.solverDeactivation);
    a_body.qualityType = static_cast<hkpCollidableQualityType>(a_old.qualityType);
}

template <class Old>
inline void CopyMotionSettings(hkpRigidBodyCinfo& a_body, const Old& a_old)
{
    a_body.motionType = static_cast<hkpMotionType>(a_old.motionType);
    a_body.enableDeactivation = a_old.enableDeactivation;
    a_body.solverDeactivation = static_cast<hkpSolverDeactivation>(a_old.solverDeactivation);
    a_body.qualityType = static_cast<hkpCollidableQualityType>(a_old.qualityType);
    a_body.autoRemoveLevel = a_old.autoRemoveLevel;
}

template <class Old>
inline void ConvertSince59(bhkRigidBodyCinfo& a_info, const Old& a_old)
{
    CopyFilterAndShape(a_info, a_old);
    a_info.rigidBody.localFrame = a_old.localFrame;
    CopyBodyState(a_info.rigidBody, a_old);
    a_info.rigidBody.gravityFactor = a_old.gravityFactor;
    CopyMaterialAndLimits(a_info.rigidBody, a_old);
    CopyMotionSettings(a_info.rigidBody, a_old);
}

inline hkError& GetHkError() { return *g_hkError; }

// Reads the settings record in the format of the file's version and brings it to the current one.
std::uint32_t bhkRigidBody::Unk_2D(NiStream& a_stream)
{
    const std::uint32_t size = Unk_2C();
    bool                created;
    bhkRigidBodyCinfo&  info = *Unk_2F(created);

    if (a_stream.bsVersion < 35) {
        bhkRigidBodyCinfoBefore35 old;
        a_stream.iStr->Read(&old, sizeof(old));
        info.rigidBody.localFrame = nullptr;
        CopyFilterAndShape(info, old);
        CopyBodyState(info.rigidBody, old);
        CopyMaterialAndLimits(info.rigidBody, old);
        CopyOldMotionSettings(info.rigidBody, old);
    } else if (a_stream.bsVersion < 37) {
        bhkRigidBodyCinfoBefore37 old;
        a_stream.iStr->Read(&old, sizeof(old));
        info.rigidBody.gravityFactor = 1.0f;
        info.rigidBody.localFrame = old.localFrame;
        CopyFilterAndShape(info, old);
        CopyBodyState(info.rigidBody, old);
        CopyMaterialAndLimits(info.rigidBody, old);
        CopyOldMotionSettings(info.rigidBody, old);
    } else if (a_stream.bsVersion < 59) {
        bhkRigidBodyCinfoBefore59 old;
        a_stream.iStr->Read(&old, sizeof(old));
        CopyFilterAndShape(info, old);
        info.rigidBody.localFrame = old.localFrame;
        CopyBodyState(info.rigidBody, old);
        info.rigidBody.gravityFactor = old.gravityFactor;
        CopyMaterialAndLimits(info.rigidBody, old);
        CopyOldMotionSettings(info.rigidBody, old);
    } else if (a_stream.bsVersion < 61) {
        bhkRigidBodyCinfoBefore61 old;
        a_stream.iStr->Read(&old, sizeof(old));
        ConvertSince59(info, old);
    } else if (a_stream.bsVersion < 77) {
        bhkRigidBodyCinfoBefore77 old;
        const std::uint32_t oldSize = old.Load(a_stream);
        ConvertSince59(info, old);
        return oldSize;
    } else if (a_stream.bsVersion <= 100) {
        bhkRigidBodyCinfoUpto100 stored;
        stored.Load(a_stream);
        ConvertSince59(info, stored);
        return size;
    } else {
        bhkSerializable::Unk_2D(a_stream);
        return size;
    }

    {
        const char*    fileName = a_stream.fileName;
        FixedString260 message;
        message.Format(kOldVersionMessage, fileName);
        GetHkError().Message(kErrorReport, 0x234F2250, message.c_str(), kSourceFile, 790);
    }
    return size;
}
