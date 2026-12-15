// Source exposure: mixed (pinned image listing; CrashLogger PDB advisory names).
// Code origin: original, from the pinned image listing; class ownership lead from the CrashLogger PDB index (advisory only).
// TESObjectREFR, TESObjectREFR::Function2f62e0: GUESS(low)
// DecomposeRotation: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectREFR
{
public:
    bool Function2f62e0(void* a_owner, float* a_outX, float* a_outY) const;
};

// Reads the rotation stored at offset 0x7C of the first argument and writes two
// angles and a scratch value; the prototype is read from the listing.
bool DecomposeRotation(const std::uint8_t* a_rotation, float* a_outA, float* a_outB, float* a_scratch);
