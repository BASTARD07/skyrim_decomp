// Source exposure: mixed (community declarations, CrashLogger PDB names and layout, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1578980 BSShader::BSShader
// Adapted bodies: none
#include "BSShader_1578980.h"

// Constructs a BSShader, initializes its shader maps, and registers its reload handler when a filename is supplied.
BSShader::BSShader(const char* a_fxpFilename) :
    fxpFilename(a_fxpFilename)
{
    if (fxpFilename)
    {
        RegisterReloadShader(fxpFilename, this);
    }
}
