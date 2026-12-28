// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; CommonLibSSE-NG declarations and CrashLogger PDB names, also through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// hkbFootIkControlsModifier: EXE_RTTI STANDIN; its deleting destructor, slot 0x0 of its table, calls the function compared here. Declared again because the merged headers of this class leave out the members that the destructor destroys
// hkbModifier: from hkReferencedObject_af3a50.h, labelled there
// id, payload: CRASHLOGGER_PDB(59818@2026.10.24)
// controlData, legs, errorOutTranslation, alignWithGroundRotation, groundPosition, ungroundedEvent, verticalError, hitSomething, isPlantedMS: OBSERVED; names and offsets from the image's reflection data
// onOffGain, groundAscendingGain, groundDescendingGain, footPlantedGain, footRaisedGain, footUnlockGain, worldFromModelFeedbackGain, errorUpDownBias, alignWorldFromModelGain: OBSERVED; names and offsets from the image's reflection data
// Leg, Gains: GUESS(low) STANDIN; the structures the reflection data describes for legs and controlData
// HeldEvent: GUESS(low) STANDIN; hkbEventProperty, declared again because the merged one of hkReferencedObject_af3a50.h does not release its payload
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// An event with the reference it holds to its data.
struct HeldEvent
{
    std::int32_t                 id;       // 00
    hkRefPtr<hkReferencedObject> payload;  // 08
};
static_assert(sizeof(HeldEvent) == 0x10, "HeldEvent size");

// The node that hands the settings for foot placement on.
class hkbFootIkControlsModifier : public hkbModifier
{
public:
    // The settings.
    // alignas: the last setting ends at 0x74, and the reflection data puts the legs at 0x80 and not at 0x78.
    struct alignas(16) Gains
    {
        float onOffGain;                   // 00
        float groundAscendingGain;         // 04
        float groundDescendingGain;        // 08
        float footPlantedGain;             // 0C
        float footRaisedGain;              // 10
        float footUnlockGain;              // 14
        float worldFromModelFeedbackGain;  // 18
        float errorUpDownBias;             // 1C
        float alignWorldFromModelGain;     // 20
    };

    // What is known about one leg.
    struct Leg
    {
        hkVector4 groundPosition;   // 00
        HeldEvent ungroundedEvent;  // 10
        float     verticalError;    // 20
        hkBool    hitSomething;     // 24
        hkBool    isPlantedMS;      // 25
    };

    // Defined in the .cpp only so that the compiler emits the table and the destructor.
    hkbFootIkControlsModifier();

    // Destroys the legs with their array, then the name; the base follows.
    ~hkbFootIkControlsModifier() override = default;  // compared: 0xae0d50

    Gains        controlData;              // 50
    hkArray<Leg> legs;                     // 80
    hkVector4    errorOutTranslation;      // 90
    hkVector4    alignWithGroundRotation;  // A0
};
static_assert(sizeof(hkbFootIkControlsModifier::Leg) == 0x30, "the step between two legs");
static_assert(offsetof(hkbFootIkControlsModifier, controlData) == 0x50, "hkbFootIkControlsModifier::controlData offset");
static_assert(offsetof(hkbFootIkControlsModifier, legs) == 0x80, "hkbFootIkControlsModifier::legs offset");
static_assert(sizeof(hkbFootIkControlsModifier) == 0xB0, "the size the deleting destructor frees");
