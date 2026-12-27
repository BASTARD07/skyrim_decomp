// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; through the included header, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: names and members follow the cited sibling; offsets and the body come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbFootIkModifier, hkbFootIkGains, Leg, InternalLegData, m_gains, m_legs: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_onOffGain, m_groundAscendingGain, m_groundDescendingGain, m_footPlantedGain, m_footRaisedGain, m_footLockingGain, m_worldFromModelFeedbackGain, m_errorUpDownBias, m_alignWorldFromModelGain, m_hipOrientationGain, m_maxKneeAngleDifference, m_ankleOrientationGain: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_originalAnkleTransformMS, m_kneeAxisLS, m_footEndLS, m_raycastDistanceUp, m_raycastDistanceDown, m_originalGroundHeightMS, m_errorOut, m_verticalOffset, m_collisionFilterInfo, m_forwardAlignFraction, m_sidewaysAlignFraction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_sidewaysSampleWidth, m_useTrackData, m_lockFeetWhenPlanted, m_useCharacterUpVector, m_alignMode, m_internalLegData, m_prevIsFootIkEnabled, m_isSetUp: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_errorOutTranslation, m_alignWithGroundRotation, m_timeStep, m_eventId, m_eventPayload, unk00, unk50, unk70, a_other: GUESS(low); names chosen here
// hkbModifier, hkArray, hkRefPtr, hkVector4, hkQsTransform, hkReferencedObject, assign, g_vector19ba810, hkString::memCpy: from bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// How fast the modifier follows the ground; one number for each step of the work.
struct hkbFootIkGains
{
    float m_onOffGain{ 0.2f };                  // 00
    float m_groundAscendingGain{ 1.0f };        // 04
    float m_groundDescendingGain{ 1.0f };       // 08
    float m_footPlantedGain{ 1.0f };            // 0C
    float m_footRaisedGain{ 1.0f };             // 10
    float m_footLockingGain{ 1.0f };            // 14
    float m_worldFromModelFeedbackGain{ 0.0f }; // 18
    float m_errorUpDownBias{ 1.0f };            // 1C
    float m_alignWorldFromModelGain{ 0.0f };    // 20
    float m_hipOrientationGain{ 0.0f };         // 24
    float m_maxKneeAngleDifference{ 0.0f };     // 28
    float m_ankleOrientationGain{ 0.5f };       // 2C
};
static_assert(sizeof(hkbFootIkGains) == 0x30, "hkbFootIkGains size");

// A node that bends the legs so that the feet follow the ground.
class hkbFootIkModifier : public hkbModifier
{
public:
    // The settings and the running state of one leg; a partial view. The merged FootIkEntryb0f5d0 is the same entry.
    struct Leg
    {
        Leg(const Leg& a_other);             // external: 0xb0f5d0, merged as the copy constructor in bshavok/FootIkEntryb0f5d0.h
        ~Leg() {}
        Leg& operator=(const Leg& a_other);  // external: 0xb0f6f0, merged as the assignment there

        hkQsTransform                m_originalAnkleTransformMS;  // 00
        hkVector4                    m_kneeAxisLS;                // 30
        hkVector4                    m_footEndLS;                 // 40
        std::uint8_t                 unk50[0x10];                 // 50
        std::int32_t                 m_eventId;                   // 60
        hkRefPtr<hkReferencedObject> m_eventPayload;              // 68
        std::uint8_t                 unk70[0x30];                 // 70
    };

    // What the modifier keeps for one leg while it runs; only used as an empty array here.
    struct InternalLegData
    {
        std::uint8_t unk00[0x10];  // 00
    };

    hkbFootIkModifier(const hkbFootIkModifier& a_other);

    hkbFootIkGains           m_gains;                      // 50
    hkArray<Leg>             m_legs;                       // 80
    float                    m_raycastDistanceUp;          // 90
    float                    m_raycastDistanceDown;        // 94
    float                    m_originalGroundHeightMS;     // 98
    float                    m_errorOut;                   // 9C
    hkVector4                m_errorOutTranslation;        // A0
    hkVector4                m_alignWithGroundRotation;    // B0
    float                    m_verticalOffset;             // C0
    std::uint32_t            m_collisionFilterInfo;        // C4
    float                    m_forwardAlignFraction;       // C8
    float                    m_sidewaysAlignFraction;      // CC
    float                    m_sidewaysSampleWidth;        // D0
    bool                     m_useTrackData;               // D4
    bool                     m_lockFeetWhenPlanted;        // D5
    bool                     m_useCharacterUpVector;       // D6
    std::int8_t              m_alignMode;                  // D7
    hkArray<InternalLegData> m_internalLegData;            // D8
    float                    m_prevIsFootIkEnabled;        // E8
    bool                     m_isSetUp;                    // EC
    float                    m_timeStep;                   // F0
};
static_assert(sizeof(hkbFootIkModifier::Leg) == 0xA0, "hkbFootIkModifier::Leg size");
static_assert(offsetof(hkbFootIkModifier, m_internalLegData) == 0xD8, "m_internalLegData offset");
