// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5d54b0 TESObjectREFR::Function5d54b0
// Adapted bodies: none
#include "TESObjectREFR_2e0a40.h"

namespace
{
    bool IsKindOf(const bhkWorldObject* object, const NiRTTI* target)
    {
        for (const NiRTTI* rtti = object->GetRTTI(); rtti; rtti = rtti->baseRTTI)
        {
            if (rtti == target)
            {
                return true;
            }
        }
        return false;
    }

    bhkRigidBody* AsRigidBody(bhkWorldObject* object)
    {
        return IsKindOf(object, &bhkRigidBodyRTTI3337678) ? static_cast<bhkRigidBody*>(object) : nullptr;
    }

    inline const hkpCollidable* GetCollidablePtr(hkpRigidBody* body)
    {
        return body ? &body->collidable : nullptr;
    }

    inline std::uint32_t GetFilterInfo(const hkpRigidBody* body, const hkpCollidable* collidable)
    {
        return body && collidable ? collidable->filterInfo : 0;
    }
}

bool TESObjectREFR::Function5d54b0(TESObjectREFR* candidate)
{
    bool result = false;
    if (candidate == cachedReference5d54b0)
    {
        return cachedResult5d54b0;
    }
    if (candidate)
    {
        if (candidate->data.objectReference->formType != 0x1C)
        {
            if (NiAVObject* root = candidate->Get3D2())
            {
                if (bhkCollisionObject* collision = root->GetCollisionObject())
                {
                    if (bhkWorldObject* body = collision->body)
                    {
                        bhkRigidBody* rigidBody = AsRigidBody(body);
                        if (rigidBody)
                        {
                            hkpRigidBody* hkBody = rigidBody->referencedObject;
                            if (hkBody && static_cast<std::uint8_t>(hkBody->motionKind - 4) > 1)
                            {
                                const hkpCollidable* collidable = GetCollidablePtr(rigidBody->referencedObject);
                                const std::uint32_t layer = GetFilterInfo(rigidBody->referencedObject, collidable) & 0x7F;
                                if (layer - 4 <= 1)
                                {
                                    result = true;
                                }
                            }
                        }
                    }
                }
            }
        }
        cachedReference5d54b0 = candidate;
        cachedResult5d54b0 = result;
    }
    return result;
}
