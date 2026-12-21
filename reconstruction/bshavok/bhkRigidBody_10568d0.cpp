// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling-build symbol names and sibling sources through the included headers).
// Code origin: original, from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10568d0 bhkRigidBody::LoadBinary
// CI hash: 0x10568d0 ?LoadBinary@bhkRigidBody@@UEAAXAEAVNiStream@@@Z
// 0x1056a60 bhkRigidBody::LinkObject
// CI hash: 0x1056a60 ?LinkObject@bhkRigidBody@@UEAAXAEAVNiStream@@@Z
// 0x1056bc0 bhkRigidBody::SaveBinary
// CI hash: 0x1056bc0 ?SaveBinary@bhkRigidBody@@UEAAXAEAVNiStream@@@Z
// 0x1056e80 bhkRigidBody::CreateClone
// CI hash: 0x1056e80 ?CreateClone@bhkRigidBody@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0x1057090 bhkRigidBody::Unk_2F
// CI hash: 0x1057090 ?Unk_2F@bhkRigidBody@@UEAAPEAUbhkRigidBodyCinfo@@AEA_N@Z
// 0x1058590 bhkRigidBody::Unk_32
// CI hash: 0x1058590 ?Unk_32@bhkRigidBody@@UEAA_NPEAVbhkWorld@@@Z
// 0x1058610 bhkRigidBody::RemoveFromCurrentWorld
// CI hash: 0x1058610 ?RemoveFromCurrentWorld@bhkRigidBody@@UEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// kLayerAnimStatic, kLayerTrap, kLayerTransparentSmallAnim, kLayerClutterLarge: GUESS(low); prefixed forms of COL_LAYER in CommonLibSSE-NG (MIT)
// every other k constant and every helper function of this file: GUESS(low)
#include "bhkRigidBody_10568d0.h"

#include "../bscore/AutoMemContext.h"

// The allocation context the wrapper objects switch to.
const std::uint32_t kWrapperMemoryContext = 0x33;

// The speed limit older files may exceed, and the factor from their length unit to the current one.
const float kMaxLinearVelocity = 100.0f;
const float kOldLengthScale = 0.1f;

// The file versions that changed what a body stores.
const std::uint32_t kVersionLengthScale = 47;
const std::uint32_t kVersionShortFlags = 76;
const std::uint32_t kVersionTimeFactor = 80;
const std::uint32_t kVersionChildMass = 83;

// Collision layers that decide the motion type of a body without mass.
const std::uint32_t kLayerMask = 0x7F;
const std::uint32_t kLayerAnimStatic = 2;
const std::uint32_t kLayerTrap = 14;
const std::uint32_t kLayerTransparentSmallAnim = 28;
const std::uint32_t kLayerClutterLarge = 29;

// The body flags a clone keeps, and the flag that makes it a simulated one.
const std::uint16_t kClonedFlags = 0xFC07;
const std::uint32_t kDynamicCloneFlag = 9;

// Havok's shape type of a list of child shapes.
const std::uint32_t kShapeTypeList = 9;

const std::size_t kScrapAlignment = 16;

// The key under which a Havok body keeps its collision object.
const std::uint32_t kPropertyCollisionObject = 2;

// The body's settings record, which is created when it is missing.
inline bhkRigidBodyCinfo* GetSettings(bhkRigidBody& a_body)
{
    bool created;
    return a_body.Unk_2F(created);
}

// The dynamic motion Havok keeps while a body is keyframed, or null.
inline hkpMotion* GetStoredMotion(const bhkRigidBody& a_body)
{
    hkpRigidBody* body = a_body.GetHavokBody();
    return body ? body->GetStoredMotion() : nullptr;
}

// The mass the body has when it is simulated, or zero without a body.
inline float GetSimulatedMass(const bhkRigidBody& a_body)
{
    if (hkpMotion* stored = GetStoredMotion(a_body)) {
        return stored->GetMass();
    }
    if (hkpRigidBody* body = a_body.GetHavokBody()) {
        return body->motion.GetMass();
    }
    return 0.0f;
}

// True for the motion types that move by their mass.
// It accepts the same types as IsMovingMotionType, which MoveToWorld uses and which tests a range instead.
inline bool HasMovingMotion(BodyMotionType a_type)
{
    return a_type != kMotionInvalid && (a_type <= kMotionBoxInertia || a_type == kMotionThinBoxInertia);
}

// Reads one flag of a body by its bit number.
inline bool IsFlagSet(std::uint16_t a_flags, std::uint32_t a_flag)
{
    return ((a_flags >> a_flag) & 1) != 0;
}

// Widens the upper half of a float, the form motions keep their damping in.
inline float FloatFromUpperHalf(std::int16_t a_half)
{
    union
    {
        std::int32_t bits;
        float        value;
    } widened;
    widened.bits = a_half << 16;
    return widened.value;
}

// Reads the settings and flags of a body and brings the values of older files up to date.
void bhkRigidBody::LoadBinary(NiStream& a_stream)
{
    bhkEntity::LoadBinary(a_stream);

    bhkRigidBodyCinfo* info = GetSettings(*this);
    if (a_stream.sourceIsLittleEndian != true) {
        info->SwapEndian();
    }
    if (a_stream.bsVersion < kVersionTimeFactor) {
        info->rigidBody.timeFactor = 1.0f;
        info->rigidBody.rollingFrictionMultiplier = 0.0f;
    }
    if (info->rigidBody.maxLinearVelocity > kMaxLinearVelocity) {
        info->rigidBody.maxLinearVelocity = kMaxLinearVelocity;
    }

    // A body without mass is fixed, or keyframed on the trap and large clutter layers; on the static and small
    // transparent animation layers it keeps the motion type from the file.
    if (info->rigidBody.mass == 0.0f) {
        if (GetSimulatedMass(*this) == 0.0f) {
            const std::uint32_t layer = info->collisionFilterInfo & kLayerMask;
            if (layer != kLayerAnimStatic && layer != kLayerTransparentSmallAnim) {
                info->rigidBody.motionType = kMotionFixed;
            }
            if (layer == kLayerTrap || layer == kLayerClutterLarge) {
                info->rigidBody.motionType = kMotionKeyframed;
            }
        }
    }

    a_stream.Functionee51a0();
    if (a_stream.bsVersion < kVersionShortFlags) {
        std::uint32_t wideFlags = 0;
        a_stream.iStr->ReadValue(wideFlags);
        unk20 = static_cast<std::uint16_t>(wideFlags);
    } else {
        a_stream.iStr->ReadValue(unk20);
    }
    unk22 = 0;

    if (a_stream.bsVersion < kVersionLengthScale) {
        info->ApplyScale(kOldLengthScale);
    }
}

// Attaches the constraints the file links to and corrects the mass of a body made of several shapes.
void bhkRigidBody::LinkObject(NiStream& a_stream)
{
    bhkWorldObject::LinkObject(a_stream);

    const std::uint32_t constraintCount = a_stream.GetNumberOfLinkIDs();
    for (std::uint32_t i = 0; i < constraintCount; ++i) {
        NiObject* constraint = a_stream.GetObjectFromLinkID();
        if (constraint) {
            AddActCon(constraint);
        }
    }

    // Older files count the whole mass once for every child shape.
    if (a_stream.bsVersion < kVersionChildMass) {
        hkpRigidBody* body = GetHavokBody();
        if (body && HasMovingMotion(static_cast<BodyMotionType>(body->motion.type))) {
            hkpShape* shape = static_cast<hkpShape*>(body->m_kCollidable.m_shape);
            if (shape && shape->type == kShapeTypeList) {
                hkpShapeContainer* children = static_cast<hkpShapeCollection*>(shape);
                if (children->GetNumChildShapes() > 0) {
                    body->SetMass(body->motion.GetMass() / children->GetNumChildShapes());
                }
            }
        }
    }
}

// Writes the settings, the links to the constraints and the flags of a body.
void bhkRigidBody::SaveBinary(NiStream& a_stream)
{
    bhkRigidBodyCinfo* info = GetSettings(*this);
    if (a_stream.saveLittleEndian != true) {
        info->SwapEndian();
    }
    bhkEntity::SaveBinary(a_stream);

    const std::uint32_t constraintCount = constraints.size;
    a_stream.oStr->WriteValue(constraintCount);
    for (std::uint32_t i = 0; i < constraints.size; ++i) {
        a_stream.SaveLinkID(constraints[i]);
    }
    a_stream.oStr->WriteValue(unk20);

    // The record stays in use, so it goes back to the machine's byte order.
    if (a_stream.saveLittleEndian != true) {
        info->SwapEndian();
    }
}

// Clones the body with its constraints; a scaled clone gets scaled settings, and bit 13 of the filter is set when the source has it or the clone is scaled.
NiObject* bhkRigidBody::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(kWrapperMemoryContext);
    bhkRigidBody*  clone = new bhkRigidBody;

    CloneCritLock();
    SetHavokAssertState(false);

    bhkRigidBodyCinfo* info = GetSettings(*this);
    if (IsFlagSet(unk20, kDynamicCloneFlag)) {
        info->rigidBody.motionType = kMotionDynamic;
    }
    if (a_cloning.scaleX != 1.0f) {
        info->ApplyScale(a_cloning.scaleX);
    }
    info->rigidBody.localFrame = GetHavokBody()->localFrame;

    CopyMembers(clone, a_cloning);
    clone->unk20 |= unk20;
    clone->unk20 &= kClonedFlags;

    if (GetCollisionFilter().IsBit13Set() || a_cloning.scaleX != 1.0f) {
        CFilter filter = clone->GetCollisionFilter();
        filter.SetBit13();
        clone->SetCollisionFilter(filter);
    }

    for (std::uint32_t i = 0; i < constraints.size; ++i) {
        clone->AddActCon(constraints[i]->CreateClone(a_cloning));
    }

    SetHavokAssertState(true);
    CloneCritUnlock();
    return clone;
}

// Returns the settings record; a missing one is created and filled from the Havok body.
bhkRigidBodyCinfo* bhkRigidBody::Unk_2F(bool& a_created)
{
    AutoMemContext context(kWrapperMemoryContext);

    bhkRigidBodyCinfo* info = static_cast<bhkRigidBodyCinfo*>(cinfo);
    a_created = info == nullptr;
    if (!info) {
        void* storage = GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Allocate(sizeof(bhkRigidBodyCinfo), kScrapAlignment);
        info = new (storage) bhkRigidBodyCinfo;
        cinfo = info;
        if (referencedObject) {
            CopyCinfo(info);
            if (GetHavokBody()) {
                GetHavokBody()->GetCinfo(info->rigidBody);
                if (hkpMotion* stored = GetStoredMotion(*this)) {
                    // The body is keyframed now; the record describes it as the simulated body it can become.
                    info->rigidBody.mass = stored->GetMass();
                    CopyVector(info->rigidBody.centerOfMass, stored->motionState.centerOfMassLocal);
                    info->rigidBody.linearDamping = FloatFromUpperHalf(stored->motionState.linearDamping);
                    info->rigidBody.angularDamping = FloatFromUpperHalf(stored->motionState.angularDamping);
                    stored->GetInertiaLocal(info->rigidBody.inertiaLocal);
                    // NOTE: original copies the center of mass a second time.
                    CopyVector(info->rigidBody.centerOfMass, stored->motionState.centerOfMassLocal);
                }
                if (GetCollidable()) {
                    info->rigidBody.maxLinearVelocity = Function105ca70();
                    info->rigidBody.maxAngularVelocity = Function105ca20();
                }
            }
        }
    }
    return static_cast<bhkRigidBodyCinfo*>(cinfo);
}

// Moves the body and its constraints into a world and tells an attached blend object about it.
bool bhkRigidBody::Unk_32(bhkWorld* a_world)
{
    const bool added = bhkWorldObject::MoveToWorld(a_world);
    if (added) {
        AddConstraintsToWorld(a_world);
    }

    NiObject* owner = static_cast<NiObject*>(GetHavokProperty(referencedObject, kPropertyCollisionObject).data);
    if (owner) {
        bhkBlendCollisionObject* blend = owner->AsBhkBlendCollisionObject();
        if (blend) {
            blend->world = a_world;
        }
    }
    return added;
}

// Takes the constraints and then the body out of its world.
void bhkRigidBody::RemoveFromCurrentWorld()
{
    AutoMemContext context(kWrapperMemoryContext);
    unk22 = 0;
    for (std::uint32_t i = 0; i < constraints.size; ++i) {
        constraints[i]->RemoveFromCurrentWorld();
    }
    bhkEntity::RemoveFromCurrentWorld();
}
