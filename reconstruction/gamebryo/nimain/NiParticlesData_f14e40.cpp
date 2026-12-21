// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xf14e40 NiParticlesData::Func39_140C88710
// Adapted bodies: none
#include "NiParticlesData_f14e40.h"

// Removes a particle by moving the last active particle's attributes into the vacated slot.
void NiParticlesData::Func39_140C88710(std::uint16_t a_index)
{
    if (activeCount == 0) {
        return;
    }

    const std::uint16_t last = static_cast<std::uint16_t>(activeCount - 1);
    if (a_index != last) {
        vertices[a_index] = vertices[last];
        vertices[last] = g_invalidParticlePoint_f14e40;
        if (rotations != nullptr) {
            rotations[a_index] = rotations[last];
        }
        if (radii != nullptr) {
            radii[a_index] = radii[last];
        }
        if (sizes != nullptr) {
            sizes[a_index] = sizes[last];
        }
        if (colors != nullptr) {
            colors[a_index] = colors[last];
        }
        if (rotationAngles != nullptr) {
            rotationAngles[a_index] = rotationAngles[last];
        }
        if (rotationAxes != nullptr) {
            rotationAxes[a_index] = rotationAxes[last];
        }
        if (subtexOffsets != nullptr) {
            subtexOffsets[a_index] = subtexOffsets[last];
        }
    }
    --activeCount;
}
