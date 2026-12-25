// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the .cpp names those it holds.
// ImpactData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiNode, desiredTargetLoc, negativeVelocity, collidee, colObj, material, damageRootNodeType, collidedLayer, damageRootNode, impactResult, unk48, unk49: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of a projectile are 8 bytes further on in this build
// BSFadeNode, CountRigidBodies, GetRigidBodyAtIndex, LogLoadGameError: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpRigidBody: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the classes between it and the counted base are left out. That GetRigidBodyAtIndex gives one is a guess from the count function called on it, which is that of Havok objects; merged BSFadeNode_223e90.h writes bhkRigidBody, the wrapper, as the result
// ImpactData::FinishLoadGame, sTargetWorldObjectCount, sTargetWorldObjectIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); two members the community header leaves unnamed
// g_projectileManager21a36d0, g_worldObjectCountChanged1943120, a_format, a_index, unk*: GUESS(low)
// AddReference, BGSLoadFormBuffer, BSSimpleList, hkReferencedObject, NiNode, ObjectRefHandle, Projectile, RefPtr17ebe0, TESObjectREFR: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_aa26b0.h"
#include "gamebryo/nimain/NiAVObject_150ed00.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "skyrim_shared/refs/Projectile_7e1e60.h"
#include "skyrim_shared/refs/TESObjectREFR_194880.h"

// A rigid body of the Havok world. Partial view: only its counted base.
class hkpRigidBody : public hkReferencedObject
{
};

class BSFadeNode : public NiNode
{
public:
    std::uint32_t CountRigidBodies();                            // callee at 0x223e00
    hkpRigidBody* GetRigidBodyAtIndex(std::uint32_t a_index);  // callee at 0x223e90
};

// Writes a message about a problem in a saved game.
void LogLoadGameError(const char* a_format, ...);  // callee at 0x614100

extern const char g_worldObjectCountChanged1943120[];  // rva: 0x1943120

// What a projectile hit, and where.
struct ImpactData
{
    // Finds the body that was hit again, if the object that was hit still has as many bodies as before.
    void FinishLoadGame();

    float           desiredTargetLoc[3];  // 00
    float           negativeVelocity[3];  // 0C
    ObjectRefHandle collidee;             // 18
    hkpRigidBody*   colObj;               // 20
    void*           material;             // 28
    std::int32_t    damageRootNodeType;   // 30
    std::int32_t    collidedLayer;        // 34
    void*           damageRootNode;       // 38
    std::int32_t    impactResult;         // 40
    std::int16_t    sTargetWorldObjectCount;  // 44
    std::int16_t    sTargetWorldObjectIndex;  // 46
    std::uint8_t    unk48;                // 48
    std::uint8_t    unk49;                // 49
};
static_assert(sizeof(ImpactData) == 0x50, "ImpactData size");

extern Projectile::Manager* g_projectileManager21a36d0;  // data at 0x21a36d0
