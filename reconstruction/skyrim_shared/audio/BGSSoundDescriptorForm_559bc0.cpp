// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x559bc0 BGSSoundDescriptorForm::Function559bc0
#include "BGSSoundDescriptorForm_559bc0.h"

// Returns true when the sound descriptor exists and pos is within max audible distance of the listener on all axes.
bool BGSSoundDescriptorForm::Function559bc0(BGSSoundDescriptorForm* form, const SoundPoint3* pos)
{
    if (!form || !form->descriptor) {
        return false;
    }

    return form->descriptor->TestAudibility(*pos);
}
