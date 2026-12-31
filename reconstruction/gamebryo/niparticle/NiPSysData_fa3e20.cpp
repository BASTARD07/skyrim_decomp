// Source exposure: mixed (pinned image; community declarations and CrashLogger PDB layouts through gamebryo/niparticle/NiPSysData_faa990.h; sibling declarations and fo4-pdb symbols).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfa3e20 NiPSysData::Functionfa3e20
// Adapted bodies: none
#include "NiPSysData_fa3e20.h"

std::uint16_t NiPSysData::Functionfa3e20()
{
    const std::uint16_t used = addedParticleCount;
    const std::uint32_t capacity = maxNumVertices;
    if (used == 0) {
        addedParticlesBase = numVertices;
        if (addedParticlesBase < capacity) {
            addedParticleCount = static_cast<std::uint16_t>(used + 1);
            return static_cast<std::uint16_t>(addedParticlesBase + used);
        }
    } else if (static_cast<std::uint32_t>(used + addedParticlesBase) < capacity) {
        addedParticleCount = static_cast<std::uint16_t>(used + 1);
        return static_cast<std::uint16_t>(addedParticlesBase + used);
    }
    return g_invalidIndex1a62788;
}
