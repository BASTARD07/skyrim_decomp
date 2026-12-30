// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbFootIkDriver, hkaFootPlacementIkSolver: EXE_RTTI STANDIN; only what this function needs is declared
// hkbContext, hkbCharacter, hkbCharacterSetup, hkbCharacterData, character, setup, data, modelUpMS, footIkDriverInfo, worldFromModel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// hipIndex, kneeIndex, ankleIndex, kneeAxisLS, footEndLS, originalGroundHeightMS, footPlantedAnkleHeightMS, footRaisedAnkleHeightMS, maxAnkleHeightMS, minAnkleHeightMS, raycastDistanceUp, raycastDistanceDown, isSetUp: OBSERVED; the names merged headers record from the image's reflection data for the values that are copied here
// Setup, skeleton, worldUpDirectionWS, modelUpDirectionMS, cosineMaxKneeAngle, cosineMinKneeAngle, keepSourceFootEndAboveGround: GUESS(low); named after the values that are copied into them
// LegData, legs, solver, unk00, unk10, unk20, unk40, unk49, setUpLegs, a_context, a_skeleton: GUESS(low)
// UnitScale_325bb88, GetScale, Slot01, g_unitScale325bb88, GetUnitScale, Functionacaea0, kRadiansPerDegree: GUESS(low)
// hkbFootIkDriverInfo and its members, hkaSkeleton, hkVector4, hkArray, hkBool, hkReferencedObject: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbFootIkDriverInfo_af9710.h"

// The merged headers of the solver (hkaFootPlacementIkSolver_a9dd40.h), of the driver (hkbFootIkDriver_ad21f0.h) and of the
// context cannot be included beside the header of the driver's description: each brings other base classes. Their classes
// stand here again.
class hkaFootPlacementIkSolver : public hkReferencedObject
{
public:
    // What one leg is made of.
    struct Setup
    {
        Setup();  // callee at 0xa9dc60

        const hkaSkeleton* skeleton;                      // 00
        std::int16_t       hipIndex;                      // 08
        std::int16_t       kneeIndex;                     // 0A
        std::int16_t       ankleIndex;                    // 0C
        hkVector4          kneeAxisLS;                    // 10
        hkVector4          footEndLS;                     // 20
        hkVector4          worldUpDirectionWS;            // 30
        hkVector4          modelUpDirectionMS;            // 40
        float              originalGroundHeightMS;        // 50
        float              footPlantedAnkleHeightMS;      // 54
        float              footRaisedAnkleHeightMS;       // 58
        float              maxAnkleHeightMS;              // 5C
        float              minAnkleHeightMS;              // 60
        float              cosineMaxKneeAngle;            // 64
        float              cosineMinKneeAngle;            // 68
        float              raycastDistanceUp;             // 6C
        float              raycastDistanceDown;           // 70
        hkBool             keepSourceFootEndAboveGround;  // 74
    };

    explicit hkaFootPlacementIkSolver(const Setup& a_setup);  // callee at 0xa9dd40

    std::uint8_t unk10[0xE0];  // 10
};
static_assert(sizeof(hkaFootPlacementIkSolver) == 0xF0, "hkaFootPlacementIkSolver size");

class hkbCharacterData
{
public:
    std::uint8_t               unk00[0x30];       // 00
    hkVector4                  modelUpMS;         // 30
    std::uint8_t               unk40[0x48];       // 40
    const hkbFootIkDriverInfo* footIkDriverInfo;  // 88
};

class hkbCharacterSetup
{
public:
    std::uint8_t            unk00[0x40];  // 00
    const hkbCharacterData* data;         // 40
};

class hkbCharacter
{
public:
    std::uint8_t             unk00[0x50];     // 00
    const hkbCharacterSetup* setup;           // 50
    std::uint8_t             unk58[0x30];     // 58
    const hkQsTransform*     worldFromModel;  // 88
};

class hkbContext
{
public:
    const hkVector4& Functionacaea0() const;  // callee at 0xacaea0

    hkbCharacter* character;  // 00
};

// Scales lengths, presumably to the unit of the world.
class UnitScale_325bb88
{
public:
    virtual ~UnitScale_325bb88();    // 00
    virtual void  Slot01();          // 01
    virtual float GetScale() const;  // 02
};
extern UnitScale_325bb88* g_unitScale325bb88;  // data at 0x325bb88

class hkbFootIkDriver : public hkReferencedObject
{
public:
    struct LegData
    {
        hkVector4                 unk00;   // 00
        hkVector4                 unk10;   // 10
        hkaFootPlacementIkSolver* solver;  // 20
    };

    void setUpLegs(const hkbContext& a_context, const hkaSkeleton* a_skeleton);  // compared: 0xad42b0

    hkArray<LegData> legs;         // 10
    std::uint8_t     unk20[0x28];  // 20
    hkBool           isSetUp;      // 48
};
static_assert(offsetof(hkbFootIkDriver, isSetUp) == 0x48, "hkbFootIkDriver::isSetUp offset");
