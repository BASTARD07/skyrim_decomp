// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1558a80 BSDistantTreeShaderProperty::BSDistantTreeShaderProperty
// Adapted bodies: none
#include "BSDistantTreeShaderProperty_1558a80.h"

// Constructs the base shader property, initializes texture and material slots, and sets the distant tree shader flag.
BSDistantTreeShaderProperty::BSDistantTreeShaderProperty()
    : DistantTreeShaderBase()
    , textures()
    , dataA0()
{
    flags88 = 0x4B;
    textures[0].Reset();
    material = nullptr;
}
