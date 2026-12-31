// Source exposure: mixed (the pinned image listing; names and views of merged units and the sources their headers name, including a sibling resemblance that was not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none of this unit's own; IsKindOf and CastToRigidBody through bshavok/NiAVObject_1054aa0.h, which follows the merged gamebryo/nimain/NiAVObject_766a90.h and NiAVObject_24c340.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (found by the origin check for the included header; not opened; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x107fd40 WeaponObject::Function107fd40
// CI hash: 0x107fd40 ?Function107fd40@WeaponObject@@QEAAX_NUCFilter@@PEAVNiAVObject@@20@Z
#include "WeaponObject_107fd40.h"

// Walks up from a_current towards a_root and returns the first object with a rigid body, or one whose collision object
// is not a blend collision object. Null when the walk reaches a_root or runs out of parents.
// forced inline: the image holds this walk expanded at both places that use it
static __forceinline NiAVObject* FindBodyAncestor(NiAVObject* a_current, NiAVObject* a_root)
{
    while (a_current) {
        if (a_current->collisionObject) {
            if (!a_current->collisionObject->AsBhkBlendCollisionObject()) {
                break;
            }
            if (CastToRigidBody(a_current->collisionObject->AsBhkBlendCollisionObject()->body)) {
                break;
            }
        }
        if (a_current == a_root) {
            break;
        }
        a_current = a_current->parent;
    }
    return a_current != a_root ? a_current : nullptr;
}

// Joins the body of an object to the one above it, when there are both.
static inline void JoinBodies(bool a_arg1, CFilter a_filter, NiAVObject* a_child, NiAVObject* a_ancestor, bool a_flag)
{
    if (a_child && a_ancestor) {
        Function10800b0(a_arg1, a_filter, a_child, a_ancestor, a_flag);
    }
}

// Joins the body of the parent of a_object, and then that of a named bone under a_root, to the body above each.
void WeaponObject::Function107fd40(bool a_arg1, CFilter a_filter, NiAVObject* a_root, NiAVObject* a_object, bool a_flag)
{
    NiAVObject* const parent = a_object->parent;
    NiAVObject* const grandParent = parent ? parent->parent : nullptr;
    NiAVObject* const above = FindBodyAncestor(grandParent, a_root);
    JoinBodies(a_arg1, a_filter, parent, above, a_flag);

    static const BSFixedString kBoneName(kText_1803c58);
    NiAVObject* const bone = NiAVObject::GetBoneFromName(a_root, kBoneName, false);
    NiAVObject* const boneParent = bone ? bone->parent : nullptr;
    NiAVObject* const aboveBone = FindBodyAncestor(boneParent, a_root);
    JoinBodies(a_arg1, a_filter, bone, aboveBone, a_flag);
}
