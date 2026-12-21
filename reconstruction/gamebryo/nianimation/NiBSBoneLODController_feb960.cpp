// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfeb960 NiBSBoneLODController::IsEqual
// Adapted bodies: none
#include "NiBSBoneLODController_feb960.h"

// Compares base controller fields, LOD indices, and all per-LOD bone node sets for equality.
bool NiBSBoneLODController::IsEqual(BoneLODObject* other)
{
    if (!BoneLODTimeControllerBase::IsEqual(other)) {
        return false;
    }

    NiBSBoneLODController* rhs = static_cast<NiBSBoneLODController*>(other);
    if (lod != rhs->lod || numLODs != rhs->numLODs) {
        return false;
    }

    if (boneNodes.size != rhs->boneNodes.size) {
        return false;
    }

    for (std::uint32_t i = 0; i < boneNodes.size; ++i) {
        BoneLODNodeSet* setA = boneNodes.data[i];
        BoneLODNodeSet* setB = rhs->boneNodes.data[i];
        if (setA) {
            if (!setB) {
                return false;
            }
            if (setA->used != setB->used) {
                return false;
            }
            for (std::uint32_t j = 0; j < setA->used; ++j) {
                BoneLODObject* nodeA = setA->data[j];
                BoneLODObject* nodeB = setB->data[j];
                if (!nodeA->IsEqual(nodeB)) {
                    return false;
                }
            }
        } else if (setB) {
            return false;
        }
    }

    return true;
}
