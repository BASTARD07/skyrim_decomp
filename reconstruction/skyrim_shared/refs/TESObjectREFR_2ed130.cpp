// Source exposure: mixed (a Fallout New Vegas sibling source; community headers; the executable's run-time type information; CrashLogger PDB names; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing: planes, the collision object and the memory contexts are Skyrim's
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2ed130 TESObjectREFR::InitHavokForPrimitiveTrigger
// Adapted bodies: InitHavokForPrimitiveTrigger, from the file below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00560000_o2_od_oy_noo2_variant.cpp:454
// kSmallestPlane, kPlaneThickness, kPrimitiveContext, kShapeContext, kExtraDataContext, kCollisionContext, kDefaultLayer, kPrimitiveGroup: GUESS(low)
// context, primitive, world, shape, updateData, shapeContext, extents, halfExtents, info, collision, filter, flagsContext, flags, body, rotation, bodyPosition, bodyRotation, collisionContext, collisionObject: GUESS(low)
#include "TESObjectREFR_2ed130.h"

// A plane that is smaller than this gets the size one.
constexpr float kSmallestPlane = 0.001f;
// How thick the box is that stands for a plane.
constexpr float kPlaneThickness = 0.01f;

// What the memory taken here is counted as.
constexpr std::uint32_t kPrimitiveContext = 0x33;
constexpr std::uint32_t kShapeContext = 0x35;
constexpr std::uint32_t kExtraDataContext = 0x3E;
constexpr std::uint32_t kCollisionContext = 0x45;

// The layer of a reference that names none, and the group, in the upper half of the filter.
constexpr std::uint32_t kDefaultLayer = 3;
constexpr std::uint32_t kPrimitiveGroup = 3 << 16;

// Gives a reference that is a plain box, sphere or plane a body in the physics world.
void TESObjectREFR::InitHavokForPrimitiveTrigger()
{
    AutoMemContext      context(kPrimitiveContext);
    const BGSPrimitive* primitive = extraList.GetPrimitive();
    bhkWorld*           world = parentCell ? parentCell->GetbhkWorld() : nullptr;
    if (world && primitive) {
        bhkShape* shape = nullptr;
        SetScale(1.0f);
        Get3D2()->local.scale = 1.0f;
        NiUpdateData updateData;
        Get3D2()->UpdateObjectUpwards(updateData);
        {
            AutoMemContext shapeContext(kShapeContext);
            switch (primitive->type) {
            case BGSPrimitive::PRIMITIVE_TYPE::kPlane: {
                NiPoint3 extents = primitive->extents;
                if (extents.x < kSmallestPlane) {
                    extents.x = 1.0f;
                }
                if (extents.z < kSmallestPlane) {
                    extents.z = 1.0f;
                }
                extents.y = kPlaneThickness;
                const hkVector4 halfExtents = ToHavok(extents);
                shape = new bhkBoxShape(halfExtents.quad.m128_f32);
                break;
            }
            case BGSPrimitive::PRIMITIVE_TYPE::kBox: {
                const hkVector4 halfExtents = ToHavok(primitive->extents);
                shape = new bhkBoxShape(halfExtents.quad.m128_f32);
                break;
            }
            case BGSPrimitive::PRIMITIVE_TYPE::kSphere:
                shape = new bhkSphereShape(primitive->extents.x);
                break;
            }
        }

        // NOTE: original does not ask whether the primitive is of a kind that has a shape.
        bhkRigidBodyCinfo info;
        info.shape = static_cast<hkpShape*>(shape->referencedObject);
        info.rigidBody.shape = info.shape;
        const CollisionData* collision = extraList.GetCollisionData();
        const std::uint32_t  filter = (collision ? collision->layer : kDefaultLayer) | kPrimitiveGroup;
        info.collisionFilterInfo = filter;
        info.rigidBody.collisionFilterInfo = filter;
        info.rigidBody.motionType = kMotionFixed;
        {
            AutoMemContext flagsContext(kExtraDataContext);
            BSXFlags*      flags = new BSXFlags();
            flags->value |= BSXFlags::kHavok;
            Get3D2()->AddExtraData(flags);
        }

        bhkRigidBody* body = new bhkRigidBody(&info);
        NiQuaternion  rotation;
        rotation.FromRotation(Get3D2()->local.rotate);
        const hkVector4 bodyPosition = ToHavok(data.location);
        hkQuaternion bodyRotation;
        bodyRotation.vec.quad.m128_f32[0] = rotation.x;
        bodyRotation.vec.quad.m128_f32[1] = rotation.y;
        bodyRotation.vec.quad.m128_f32[2] = rotation.z;
        bodyRotation.vec.quad.m128_f32[3] = rotation.w;
        body->SetPosition(bodyPosition);
        body->SetRotation(bodyRotation);
        Function2f6800(body, Get3D2());
        body->MoveToWorld(world);
        {
            AutoMemContext      collisionContext(kCollisionContext);
            bhkCollisionObject* collisionObject = new bhkCollisionObject(Get3D2());
            collisionObject->SetBody(body);
        }
    }
}
