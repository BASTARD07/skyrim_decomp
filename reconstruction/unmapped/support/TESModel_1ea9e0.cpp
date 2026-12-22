// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1ea9e0 TESModel::~TESModel
// Adapted bodies: none.
#include "TESModel_1ea9e0.h"

// Release the texture-swap array, addon buffer, and model path string when destroying a TESModel.
TESModel::~TESModel()
{
    TESModelAllocTagGuard tagGuard(0x65u);
    delete[] textures10;
    textures10 = nullptr;
    numTextures20 = 0u;

    delete[] addons18;
    addons18 = nullptr;
    unk22 = false;
}
