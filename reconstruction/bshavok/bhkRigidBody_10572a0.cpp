// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling-build symbol names and sibling sources through the included headers).
// Code origin: original, from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10575c0 bhkRigidBody::Unk_2D
// CI hash: 0x10575c0 ?Unk_2D@bhkRigidBody@@UEAAIAEAVNiStream@@@Z
// 0x10583d0 bhkRigidBody::MoveToWorld
// CI hash: 0x10583d0 ?MoveToWorld@bhkRigidBody@@UEAA_NPEAVbhkWorld@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// kLayerBipedNoCharController: GUESS(low); prefixed forms of COL_LAYER in CommonLibSSE-NG (MIT)
// every other k constant, enumerator, helper function and template of this file: GUESS(low)
#include "bhkRigidBody_10572a0.h"

#include "../bscore/AutoMemContext.h"

// The allocation context the wrapper objects switch to.
const std::uint32_t kWrapperMemoryContext = 0x33;

// The collision layer whose bodies enter the world even when fully blended, but without their constraints.
const std::uint32_t kLayerBipedNoCharController = 33;

const std::int32_t kErrorReport = 0;

// The id and source line reported with the message about an old file.
const std::int32_t kOldVersionMessageId = 0x234F2250;
const std::int32_t kOldVersionMessageLine = 790;

const std::uint32_t kPropertyCollisionObject = 2;

// Puts the body into a world. A fully blended body, or one with flag bit 6 set, is taken out of its world instead;
// that counts as success as well.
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

// Older files number two more motion types, which were dropped later.
enum OldMotionNumber : std::uint32_t
{
    kOldFirstExtraMotion = 3,
    kOldSecondExtraMotion = 5,
};

const std::int8_t kOldDeactivationOn = 2;

// Copies what every version stores alike, from the contact response to the damping.
template <class Old>
inline void CopyBodyState(HavokBodySettings& a_body, const Old& a_old)
{
    a_body.responseType = static_cast<ContactResponse>(a_old.bodyResponseType);
    a_body.contactPointCallbackDelay = a_old.bodyContactCallbackDelay;
    CopyVector(a_body.position, a_old.position);
    CopyVector(a_body.rotation.vec, a_old.rotation.vec);
    CopyVector(a_body.linearVelocity, a_old.linearVelocity);
    CopyVector(a_body.angularVelocity, a_old.angularVelocity);
    CopyVector(a_body.inertiaLocal.columns[0], a_old.inertiaLocal.columns[0]);
    CopyVector(a_body.inertiaLocal.columns[1], a_old.inertiaLocal.columns[1]);
    CopyVector(a_body.inertiaLocal.columns[2], a_old.inertiaLocal.columns[2]);
    CopyVector(a_body.centerOfMass, a_old.centerOfMass);
    a_body.mass = a_old.mass;
    a_body.linearDamping = a_old.linearDamping;
    a_body.angularDamping = a_old.angularDamping;
}

// Copies friction, restitution and the speed and penetration limits.
template <class Old>
inline void CopyMaterialAndLimits(HavokBodySettings& a_body, const Old& a_old)
{
    a_body.friction = a_old.friction;
    a_body.restitution = a_old.restitution;
    a_body.maxLinearVelocity = a_old.maxLinearVelocity;
    a_body.maxAngularVelocity = a_old.maxAngularVelocity;
    a_body.allowedPenetrationDepth = a_old.allowedPenetrationDepth;
}

// Copies the collision filter to both places that keep it, and the shape.
template <class Old>
inline void CopyFilterAndShape(bhkRigidBodyCinfo& a_info, const Old& a_old)
{
    a_info.collisionFilterInfo = a_old.collisionFilterInfo;
    a_info.rigidBody.collisionFilterInfo = a_old.collisionFilterInfo;
    a_info.rigidBody.shape = a_old.bodyShape;
}

// Renumbers a motion type from an older file; each dropped type becomes the one before it.
inline BodyMotionType ConvertOldMotionType(std::int8_t a_type)
{
    std::uint32_t type = a_type;
    if (type >= kOldSecondExtraMotion) {
        type -= 2;
    } else if (type >= kOldFirstExtraMotion) {
        type -= 1;
    }
    return static_cast<BodyMotionType>(type);
}

// Copies the motion settings of a format that still used the old numbering.
template <class Old>
inline void CopyOldMotionSettings(HavokBodySettings& a_body, const Old& a_old)
{
    a_body.motionType = ConvertOldMotionType(a_old.motionType);
    a_body.enableDeactivation = a_old.deactivationKind == kOldDeactivationOn;
    a_body.solverSetting = static_cast<SolverSetting>(a_old.solverSetting);
    a_body.collisionQuality = static_cast<CollisionQuality>(a_old.collisionQuality);
}

// Copies the motion settings of a format with the current numbering.
template <class Old>
inline void CopyMotionSettings(HavokBodySettings& a_body, const Old& a_old)
{
    a_body.motionType = static_cast<BodyMotionType>(a_old.motionType);
    a_body.enableDeactivation = a_old.enableDeactivation;
    a_body.solverSetting = static_cast<SolverSetting>(a_old.solverSetting);
    a_body.collisionQuality = static_cast<CollisionQuality>(a_old.collisionQuality);
    a_body.autoRemoveLevel = a_old.autoRemoveLevel;
}

// Converts a record that already has the current motion types.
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

// Havok's error reporter as a reference.
inline hkError& GetHkError() { return *g_hkError; }

// NOTE: original drops what only the newer old formats hold: time factor, rolling friction, response flags, shape key count and the processor flag.
// Reads the settings record in the format of the file's version and brings it to the current one.
// Each limit below is the version that ended the format its record is named after.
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
        GetHkError().Message(kErrorReport, kOldVersionMessageId, message.c_str(), kSourceFile, kOldVersionMessageLine);
    }
    return size;
}
