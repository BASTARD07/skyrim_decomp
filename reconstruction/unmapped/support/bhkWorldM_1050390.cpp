// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1050390 bhkWorldM::sub_140DAB680
// CI hash: 0x1050390 ?StepSubWorlds@bhkWorldM@@QEAAXM@Z
// Adapted bodies: none
#include "bhkWorldM_1050390.h"

#include <cmath>

// Steps each active sub-world when the referenced world exists and the delta exceeds epsilon.
void bhkWorldM::StepSubWorlds(float a_step)
{
    if (referencedObject != nullptr) {
        for (std::int32_t i = 0; i < subWorldCount; ++i) {
            SubWorld* subWorld = subWorlds[i];
            if (subWorld != nullptr && std::fabs(a_step) > 0.0001f) {
                subWorld->Step(a_step);
            }
        }
    }
}
