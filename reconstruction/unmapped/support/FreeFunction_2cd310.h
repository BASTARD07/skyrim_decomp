// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSMultiBound::ProcessChild_2cd310: GUESS(low)
// ProcessChild_2cd310: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>

// Default value stored in the parameter block handed to the particle-system manager.
extern float g_defaultChildFloat;

// BSParticleSystemManager singleton pointer.
extern void* g_particleSystemManager;

// Parameter block handed to the manager query.
struct ChildProcessArgs {
    float value;
    int32_t flag;
};

extern "C" void ProcessChild_2cd310(uint64_t child);
