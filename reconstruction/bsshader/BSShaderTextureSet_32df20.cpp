// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x32df20 BSShaderTextureSet::~BSShaderTextureSet
// Adapted bodies: none
#include "BSShaderTextureSet_32df20.h"

// The constructor emits the class vftable; the implicit destructor (the texture names, then the
// inline base destructors down to NiRefObject) gives the scalar deleting destructor at 0x32df20.
BSShaderTextureSet::BSShaderTextureSet()
{
}
