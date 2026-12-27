// Source exposure: mixed (the pinned image listing, its run-time type information and reflection data; the public Fallout 4 sibling decompilation; through the included header, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: names, members and layouts of the legs follow the merged bshavok/hkbFootIkModifier_b0ad40.h; offsets and the body come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbFootIkModifier_b0aaf0: EXE_RTTI STANDIN; partial view of hkbFootIkModifier with its copy constructor. bshavok/hkbFootIkModifier_b0ad40.h declares none and its bases cannot be copied, hence the suffix
// gains, legs, raycastDistanceUp, raycastDistanceDown, originalGroundHeightMS, errorOut, errorOutTranslation, alignWithGroundRotation, verticalOffset, collisionFilterInfo, forwardAlignFraction, sidewaysAlignFraction, sidewaysSampleWidth, useTrackData, lockFeetWhenPlanted, useCharacterUpVector, alignMode, internalLegData, prevIsFootIkEnabled, isSetUp, isGroundPositionValid, timeStep: OBSERVED; as in bshavok/hkbFootIkModifier_b0ad40.h, from the image's reflection data
// Leg, originalAnkleTransformMS, prevAnkleRotLS, kneeAxisLS, footEndLS, ungroundedEvent, footPlantedAnkleHeightMS, footRaisedAnkleHeightMS, maxAnkleHeightMS, minAnkleHeightMS, maxKneeAngleDegrees, minKneeAngleDegrees, verticalError, maxAnkleAngleDegrees, hipIndex, kneeIndex, ankleIndex, hitSomething, isPlantedMS, isOriginalAnkleTransformMSSet: OBSERVED STANDIN; the same source
// EventProperty, eventId, payload, InternalLegData, groundPosition, footIkSolver, FootIkSolver_b0ad40: OBSERVED STANDIN; the same source
// hkbFootIkGains: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// onOffGain, groundAscendingGain, groundDescendingGain, footPlantedGain, footRaisedGain, footLockingGain, worldFromModelFeedbackGain, errorUpDownBias, alignWorldFromModelGain, hipOrientationGain, maxKneeAngleDifference, ankleOrientationGain: GUESS(low); the cited sibling's members without their prefix
// a_other: GUESS(low); name chosen here
// hkbModifier, hkArray, hkRefPtr, hkVector4, hkReferencedObject, assign, g_vector19ba810, hkString::memCpy: from bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class FootIkSolver_b0ad40;

// How fast the modifier follows the ground; one number for each step of the work. A new set holds these values.
struct hkbFootIkGains
{
    float onOffGain{ 0.2f };                  // 00
    float groundAscendingGain{ 1.0f };        // 04
    float groundDescendingGain{ 1.0f };       // 08
    float footPlantedGain{ 1.0f };            // 0C
    float footRaisedGain{ 1.0f };             // 10
    float footLockingGain{ 1.0f };            // 14
    float worldFromModelFeedbackGain{ 0.0f }; // 18
    float errorUpDownBias{ 1.0f };            // 1C
    float alignWorldFromModelGain{ 0.0f };    // 20
    float hipOrientationGain{ 0.0f };         // 24
    float maxKneeAngleDifference{ 0.0f };     // 28
    float ankleOrientationGain{ 0.5f };       // 2C
};
static_assert(sizeof(hkbFootIkGains) == 0x30, "hkbFootIkGains size");

// Bends the legs of a character so that the feet meet the ground.
class hkbFootIkModifier_b0aaf0 : public hkbModifier
{
public:
    // An event with the data that is sent along with it.
    struct EventProperty
    {
        std::int32_t                 eventId;  // 00
        hkRefPtr<hkReferencedObject> payload;  // 08
    };

    // The settings and the state of one leg.
    struct Leg
    {
        Leg(const Leg& a_other);             // external: 0xb0f5d0, merged as the copy constructor in bshavok/FootIkEntryb0f5d0.h
        Leg& operator=(const Leg& a_other);  // external: 0xb0f6f0, merged as the assignment there

        hkVector4     originalAnkleTransformMS[3];    // 00
        hkVector4     prevAnkleRotLS;                 // 30
        hkVector4     kneeAxisLS;                     // 40
        hkVector4     footEndLS;                      // 50
        EventProperty ungroundedEvent;                // 60
        float         footPlantedAnkleHeightMS;       // 70
        float         footRaisedAnkleHeightMS;        // 74
        float         maxAnkleHeightMS;               // 78
        float         minAnkleHeightMS;               // 7C
        float         maxKneeAngleDegrees;            // 80
        float         minKneeAngleDegrees;            // 84
        float         verticalError;                  // 88
        float         maxAnkleAngleDegrees;           // 8C
        std::int16_t  hipIndex;                       // 90
        std::int16_t  kneeIndex;                      // 92
        std::int16_t  ankleIndex;                     // 94
        bool          hitSomething;                   // 96
        bool          isPlantedMS;                    // 97
        bool          isOriginalAnkleTransformMSSet;  // 98
    };

    // What the modifier itself keeps for one leg.
    struct InternalLegData
    {
        hkVector4            groundPosition;  // 00
        FootIkSolver_b0ad40* footIkSolver;    // 10
    };

    hkbFootIkModifier_b0aaf0(const hkbFootIkModifier_b0aaf0& a_other);

    hkbFootIkGains           gains;                    // 50
    hkArray<Leg>             legs;                     // 80
    float                    raycastDistanceUp;        // 90
    float                    raycastDistanceDown;      // 94
    float                    originalGroundHeightMS;   // 98
    float                    errorOut;                 // 9C
    hkVector4                errorOutTranslation;      // A0
    hkVector4                alignWithGroundRotation;  // B0
    float                    verticalOffset;           // C0
    std::uint32_t            collisionFilterInfo;      // C4
    float                    forwardAlignFraction;     // C8
    float                    sidewaysAlignFraction;    // CC
    float                    sidewaysSampleWidth;      // D0
    bool                     useTrackData;             // D4
    bool                     lockFeetWhenPlanted;      // D5
    bool                     useCharacterUpVector;     // D6
    std::int8_t              alignMode;                // D7
    hkArray<InternalLegData> internalLegData;          // D8
    float                    prevIsFootIkEnabled;      // E8
    bool                     isSetUp;                  // EC
    bool                     isGroundPositionValid;    // ED
    float                    timeStep;                 // F0
};
static_assert(sizeof(hkbFootIkModifier_b0aaf0::Leg) == 0xA0, "hkbFootIkModifier_b0aaf0::Leg size");
static_assert(offsetof(hkbFootIkModifier_b0aaf0::Leg, ungroundedEvent) == 0x60, "ungroundedEvent offset");
static_assert(sizeof(hkbFootIkModifier_b0aaf0::InternalLegData) == 0x20, "hkbFootIkModifier_b0aaf0::InternalLegData size");
static_assert(offsetof(hkbFootIkModifier_b0aaf0, internalLegData) == 0xD8, "internalLegData offset");
static_assert(offsetof(hkbFootIkModifier_b0aaf0, timeStep) == 0xF0, "timeStep offset");
