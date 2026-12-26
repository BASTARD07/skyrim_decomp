// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names and names from the CC0 New Vegas sibling through the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpSimpleShapePhantom: EXE_RTTI; the vtable its constructor stores belongs to this class
// FinishLoadedb51430, a_object, a_finishing: GUESS(low); the original names are unknown
// hkpWorldObject, FinishingFlag, hkMotionState, GetMotionState: declared and labelled in the included bshavok/hkpWorldObject_b5dc00.h
#pragma once

#include "bshavok/hkpWorldObject_b5dc00.h"

// Only what the function below needs; the classes between this one and the world object are left out.
class hkpSimpleShapePhantom : public hkpWorldObject
{
public:
    explicit hkpSimpleShapePhantom(FinishingFlag a_flag);  // callee at 0xb51640
    hkMotionState* GetMotionState() override;
};

void FinishLoadedb51430(void* a_object, std::int32_t a_finishing);  // compared: 0xb51430
