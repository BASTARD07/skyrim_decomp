// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// hkpDisplayBindingData::RigidBody: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view, only what the code uses is declared
// hkpDisplayBindingData::PhysicsSystem: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view, only what the code uses is declared
// hkpDisplayBindingData: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view, only what the code uses is declared
// FinishLoadedObject: GUESS(low); named for what the bodies do
#pragma once

#include <cstdint>

#include "hkbNode.h"

class hkpDisplayBindingData : public hkReferencedObject
{
public:
    class RigidBody : public hkReferencedObject
    {
    public:
        // Used on an object that was loaded from a file; it leaves the loaded data as it is.
        RigidBody(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

        static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);
    };

    class PhysicsSystem : public hkReferencedObject
    {
    public:
        // Used on an object that was loaded from a file; it leaves the loaded data as it is.
        PhysicsSystem(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

        static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);
    };

    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkpDisplayBindingData(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);
};
