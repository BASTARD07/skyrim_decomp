// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; run-time type names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x105dbf0 BhkContactCollector_105dbf0::BhkContactCollector_105dbf0
// 0x105dc50 BhkContactCollector_105dbf0::~BhkContactCollector_105dbf0
// Adapted bodies: none
#include "BhkContactCollector_105dbf0.h"

// The allocation context the phantoms are released in.
constexpr std::uint32_t kPhantomMemoryContext = 0x34;

// Starts without contacts and makes the phantom.
BhkContactCollector_105dbf0::BhkContactCollector_105dbf0(float a_size, std::uint32_t a_id)
{
    Create(a_size, a_id);
}

// Gives the phantom back in its own allocation context.
BhkContactCollector_105dbf0::~BhkContactCollector_105dbf0()
{
    AutoMemContext context(kPhantomMemoryContext);
    phantom = nullptr;
}
