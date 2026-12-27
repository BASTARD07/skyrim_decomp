// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; the included FreeFunction_107ca60.h and FreeFunction_107cb70.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing; names as labelled below
// bhkCollisionFilter, bipedBitfields, layerBitfields, layerCollisionGroups, Function107cb70: from bshavok/FreeFunction_107cb70.h, labelled there
// Function107ca60: from bshavok/FreeFunction_107ca60.h, labelled there
// SetLayerPairCollisionEnabled: CRASHLOGGER_PDB(59818@2026.10.24)
// COL_LAYER, BIPED_PART: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the enumerators below are their prefixed forms
// CollisionFilterLayer, CollisionFilterPart, every kLayer and kPart enumerator: GUESS(low)
// Function107cbd0, FillTable, T, N, a_filter, a_part, a_otherPart, a_layer, a_otherLayer, a_collide, a_table, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "FreeFunction_107ca60.h"
#include "FreeFunction_107cb70.h"

// The collision layers (COL_LAYER in CommonLibSSE-NG), by their index in the tables of the filter.
enum CollisionFilterLayer : int
{
    kLayerUnidentified = 0,
    kLayerStatic = 1,
    kLayerAnimStatic = 2,
    kLayerTransparent = 3,
    kLayerClutter = 4,
    kLayerWeapon = 5,
    kLayerProjectile = 6,
    kLayerSpell = 7,
    kLayerBiped = 8,
    kLayerTrees = 9,
    kLayerProps = 10,
    kLayerWater = 11,
    kLayerTrigger = 12,
    kLayerTerrain = 13,
    kLayerTrap = 14,
    kLayerNonCollidable = 15,
    kLayerCloudTrap = 16,
    kLayerGround = 17,
    kLayerPortal = 18,
    kLayerDebrisSmall = 19,
    kLayerDebrisLarge = 20,
    kLayerAcousticSpace = 21,
    kLayerActorZone = 22,
    kLayerProjectileZone = 23,
    kLayerGasTrap = 24,
    kLayerShellCasting = 25,
    kLayerTransparentWall = 26,
    kLayerInvisibleWall = 27,
    kLayerTransparentSmallAnim = 28,
    kLayerClutterLarge = 29,
    kLayerCharController = 30,
    kLayerStairHelper = 31,
    kLayerDeadBip = 32,
    kLayerBipedNoCC = 33,
    kLayerAvoidBox = 34,
    kLayerCollisionBox = 35,
    kLayerCameraSphere = 36,
    kLayerDoorDetection = 37,
    kLayerConeProjectile = 38,
    kLayerCamera = 39,
    kLayerItemPicker = 40,
    kLayerLOS = 41,
    kLayerPathingPick = 42,
    kLayerUnused0 = 43,
    kLayerUnused1 = 44,
    kLayerSpellExplosion = 45,
    kLayerDroppingPick = 46
};

// The parts of a biped (BIPED_PART in CommonLibSSE-NG) that the function below names, by their index in the table of the filter.
enum CollisionFilterPart : int
{
    kPartHead = 1,
    kPartBody = 2,
    kPartSpine1 = 3,
    kPartSpine2 = 4,
    kPartLUpperArm = 5,
    kPartLForearm = 6,
    kPartLHand = 7,
    kPartLThigh = 8,
    kPartLCalf = 9,
    kPartLFoot = 10,
    kPartRUpperArm = 11,
    kPartRForearm = 12,
    kPartRHand = 13,
    kPartRThigh = 14,
    kPartRCalf = 15,
    kPartRFoot = 16,
    kPartTail = 17,
    kPartShield = 18,
    kPartWeapon = 20,
    kPartPonyTail = 21,
    kPartWing = 22,
    kPartChain = 24
};

// Fills every byte of a whole table with one value.
template <class T, std::size_t N>
inline void FillTable(T (&a_table)[N], int a_value)
{
    std::memset(a_table, a_value, sizeof(a_table));
}

// The body of 0x107ca60 from its merged unit; the function below has it expanded in place.
// Sets whether two parts of a biped collide with each other; each part keeps a bit for every other part.
inline void Function107ca60(bhkCollisionFilter* a_filter, int a_part, int a_otherPart, bool a_collide)
{
    if (a_collide) {
        a_filter->bipedBitfields[a_part] |= 1 << a_otherPart;
        a_filter->bipedBitfields[a_otherPart] |= 1 << a_part;
    } else {
        a_filter->bipedBitfields[a_part] &= ~(1 << a_otherPart);
        a_filter->bipedBitfields[a_otherPart] &= ~(1 << a_part);
    }
}

// Sets whether two layers collide with each other; each layer keeps a bit for every other layer.
// The function below has it both expanded in place and as a call.
inline void SetLayerPairCollisionEnabled(bhkCollisionFilter* a_filter, int a_layer, int a_otherLayer, bool a_collide)  // callee at 0x107cae0
{
    if (a_collide) {
        a_filter->layerBitfields[a_layer] |= 1LL << a_otherLayer;
        a_filter->layerBitfields[a_otherLayer] |= 1LL << a_layer;
    } else {
        a_filter->layerBitfields[a_layer] &= ~(1LL << a_otherLayer);
        a_filter->layerBitfields[a_otherLayer] &= ~(1LL << a_layer);
    }
}

void Function107cbd0(bhkCollisionFilter* a_filter);
