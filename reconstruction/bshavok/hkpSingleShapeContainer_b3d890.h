// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// hkpSingleShapeContainer, hkpShapeContainer: EXE_RTTI STANDIN; the class of the table that its constructor stores, and its base; partial views, only what the code uses is declared
// hkpSingleShapeContainer::FinishLoadedObject: GUESS(low); named for what the body does
#pragma once

#include <cstdint>
#include <new>

#include "hkbNode.h"

class hkpShapeContainer
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkpShapeContainer(hkFinishLoadedObjectFlag) {}
    // Slot 00. It is not reconstructed here, and the slots after it are not declared yet.
    virtual ~hkpShapeContainer();
};

class hkpSingleShapeContainer : public hkpShapeContainer
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkpSingleShapeContainer(hkFinishLoadedObjectFlag a_flag) : hkpShapeContainer(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);
};
