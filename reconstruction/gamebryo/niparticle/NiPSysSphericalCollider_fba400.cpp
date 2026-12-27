// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfba400 NiPSysSphericalCollider::CreateDefault
// 0xfbae50 NiPSysSphericalCollider::CreateObject
// CI hash: 0xfba400 ?CreateDefault@NiPSysSphericalCollider@@SAPEAV1@XZ
// CI hash: 0xfbae50 ?CreateObject@NiPSysSphericalCollider@@SAPEAV1@XZ
// Labels: NiPSysSphericalCollider_fba400.h.
// Adapted bodies: none
#include "NiPSysSphericalCollider_fba400.h"

// Makes a sphere of radius one. Nothing refers to this copy in the image.
NiPSysSphericalCollider* NiPSysSphericalCollider::CreateDefault()
{
    const AutoMemContext context(kParticleMemoryContext);
    return new NiPSysSphericalCollider(1.0f, false, false, nullptr, nullptr, 1.0f);
}

// The same for the table of classes a stream can load; the stream fills the object afterwards.
NiPSysSphericalCollider* NiPSysSphericalCollider::CreateObject()
{
    const AutoMemContext context(kParticleMemoryContext);
    return new NiPSysSphericalCollider(1.0f, false, false, nullptr, nullptr, 1.0f);
}
