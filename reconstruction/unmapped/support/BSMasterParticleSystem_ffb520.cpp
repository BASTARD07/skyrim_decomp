// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xffb520 BSMasterParticleSystem::ctor
// Adapted bodies: none
#include "BSMasterParticleSystem_ffb520.h"

// Initializes the NiNode base with zero children, constructs both particle arrays, and sets default emitter state.
BSMasterParticleSystem::BSMasterParticleSystem()
    : NiNode(0),
      index(-1),
      unk15C(0),
      unk160(0),
      maxEmitterObj(20),
      maxParticlesPerFrame(0),
      destroyWhenNotInUse(false)
{
}
