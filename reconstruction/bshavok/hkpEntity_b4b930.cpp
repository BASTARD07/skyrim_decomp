// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the base and the motion classes come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb4b930 hkpEntity_b4b930::hkpEntity_b4b930
// Adapted bodies: none.
#include "hkpEntity_b4b930.h"

// Sets up what is not stored in a file. The motion is made anew as the class its type asks for, which gives it the right virtual functions.
hkpEntity_b4b930::hkpEntity_b4b930(hkFinishLoadedObjectFlag a_flag) :
    hkpWorldObject_b4b930(a_flag),
    constraintsSlave(nullptr),
    constraintRuntime(nullptr),
    motion(a_flag)
{
    if (a_flag.finishing) {
        switch (static_cast<MotionType>(motion.type)) {
        case MotionType::kSphereInertia:
            new (&motion) hkpSphereMotion(a_flag);
            break;
        case MotionType::kBoxInertia:
            new (&motion) hkpBoxMotion(a_flag);
            break;
        case MotionType::kKeyframed:
            new (&motion) hkpKeyframedRigidMotion(a_flag);
            break;
        case MotionType::kFixed:
            new (&motion) hkpFixedRigidMotion(a_flag);
            break;
        case MotionType::kThinBoxInertia:
            new (&motion) hkpThinBoxMotion(a_flag);
            break;
        case MotionType::kCharacter:
            new (&motion) hkpCharacterMotion(a_flag);
            break;
        }
    }
}
