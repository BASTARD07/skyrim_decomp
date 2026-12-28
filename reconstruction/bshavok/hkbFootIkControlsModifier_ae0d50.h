// Source exposure: mixed (the pinned image listing; its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// hkbFootIkControlsModifier: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the merged headers of this class use bases without destructors
// hkbBindable_ae0d50, hkbNode_ae0d50, hkbModifier_ae0d50, hkbEventProperty_ae0d50: GUESS(low) STANDIN; hkbBindable, hkbNode, hkbModifier and hkbEventProperty of the included header, declared again because the function calls the destructor of the first and has the others' in place
// variableBindingSet, cachedBindables, areBindablesCached, userData, name, id, cloneState, enable, payload: as in the included header, labelled there
// FootIkLegControl, groundPosition, verticalError, hitSomething, isPlanted, legs, unk50: as in the merged hkbFootIkControlsModifier_b27910.h, labelled there
// eventId: GUESS(low)
// hkReferencedObject, hkArray, hkRefPtr, hkStringPtr, hkVector4, hkBool: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkbVariableBindingSet;

// Something whose values can be bound to variables. Its destructor has a body elsewhere.
class hkbBindable_ae0d50 : public hkReferencedObject
{
public:
    ~hkbBindable_ae0d50() override;  // callee at 0xad1a70

    hkbVariableBindingSet* variableBindingSet;  // 10
    std::uint64_t          cachedBindables[2];  // 18
    bool                   areBindablesCached;  // 28
};
static_assert(sizeof(hkbBindable_ae0d50) == 0x30, "hkbBindable_ae0d50 size");

class hkbNode_ae0d50 : public hkbBindable_ae0d50
{
public:
    std::uint64_t userData;    // 30
    hkStringPtr   name;        // 38
    std::uint16_t id;          // 40
    std::uint8_t  cloneState;  // 42
};

class hkbModifier_ae0d50 : public hkbNode_ae0d50
{
public:
    hkBool enable;  // 48
};
static_assert(sizeof(hkbModifier_ae0d50) == 0x50, "hkbModifier_ae0d50 size");

// An event that is sent, with what goes along with it.
struct hkbEventProperty_ae0d50
{
    std::int32_t                 eventId;  // 00
    hkRefPtr<hkReferencedObject> payload;  // 08
};

// The values for one leg that the modifier hands on.
struct FootIkLegControl
{
    hkVector4        groundPosition;  // 00
    hkbEventProperty_ae0d50 event;           // 10
    float            verticalError;   // 20
    hkBool           hitSomething;    // 24
    hkBool           isPlanted;       // 25
};
static_assert(sizeof(FootIkLegControl) == 0x30, "FootIkLegControl size");

// Keeps the feet of a character on the ground.
class hkbFootIkControlsModifier : public hkbModifier_ae0d50
{
public:
    hkbFootIkControlsModifier();
    // The destructor is the compiler's own. The merged deleting destructor at 0xae36c0 calls it.
    // compared: 0xae0d50

    std::uint8_t              unk50[0x30];  // 50
    hkArray<FootIkLegControl> legs;         // 80
};
static_assert(offsetof(hkbFootIkControlsModifier, legs) == 0x80, "hkbFootIkControlsModifier::legs offset");
