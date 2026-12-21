// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfb31b0 NiPSysMeshEmitter::IsEqual
// Adapted bodies: none
#include "NiPSysMeshEmitter_fb31b0.h"

// Compares base emitter state, emitter mesh entries, velocity/emission modes, and emit axis against a_object.
bool NiPSysMeshEmitter::IsEqual(NiObject* a_object)
{
    if (!NiPSysEmitter::IsEqual(a_object)) {
        return false;
    }

    auto* other = static_cast<NiPSysMeshEmitter*>(a_object);
    const std::uint32_t count = emitterMeshes.size;
    if (count != other->emitterMeshes.size) {
        return false;
    }

    for (std::uint32_t i = 0; i < count; ++i) {
        NiObject* a = emitterMeshes.data[i];
        NiObject* b = other->emitterMeshes.data[i];
        if (a != nullptr) {
            if (b == nullptr || !a->IsEqual(b)) {
                return false;
            }
        } else if (b != nullptr) {
            return false;
        }
    }

    if (initialVelocityType != other->initialVelocityType ||
        emissionType != other->emissionType ||
        emitAxis.x != other->emitAxis.x ||
        emitAxis.y != other->emitAxis.y ||
        emitAxis.z != other->emitAxis.z) {
        return false;
    }

    return true;
}
