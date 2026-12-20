// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1553470 BSSkyShaderProperty::~BSSkyShaderProperty
// Adapted bodies: none
#include "BSSkyShaderProperty_1553470.h"

// RVA 0x1553470, 189 bytes: the state is reset and the texture references dropped before the
// members (the string at 0xB0, the three pointers at 0x98) and the base are destroyed.
BSSkyShaderProperty::~BSSkyShaderProperty()
{
    unkB8 = 0;
    unkC0 = 8;
    unkBC = 0;
    for (std::uint32_t i = 0; i < 3; ++i) {
        textures[i] = nullptr;
    }
}
