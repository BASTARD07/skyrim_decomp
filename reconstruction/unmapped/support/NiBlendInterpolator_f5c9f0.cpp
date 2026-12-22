// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf5c9f0 NiBlendInterpolator::ProcessClone_140CCC600
// Adapted bodies: none.
#include "NiBlendInterpolator_f5c9f0.h"

// Processes cloned child interpolators and updates the cloned blend interpolator's single-interpolator reference.
void NiBlendInterpolator::ProcessClone_140CCC600(BlendCloneProcess* a_cloning)
{
    BlendInterpolatorBase::ProcessClone(a_cloning);
    NiBlendInterpolator* clone = nullptr;
    a_cloning->FindClone(this, clone);
    for (std::uint8_t i = 0u; i < arraySize19; ++i) {
        BlendInterpTarget* const target = interpArray20[i].interpolator00;
        if (target != nullptr) {
            target->ProcessClone(a_cloning);
        }
    }

    BlendInterpTarget* const single = singleInterp28;
    if (single != nullptr) {
        BlendInterpTarget* clonedSingle = nullptr;
        if (!a_cloning->FindClone(single, clonedSingle)) {
            clonedSingle = singleInterp28;
        }
        clone->singleInterp28 = clonedSingle;
    }
}
