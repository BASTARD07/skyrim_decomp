// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15796f0 BSShader::dtor_deleting
// CI hash: 0x15796f0 ??_GBSShader@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSShader_15796f0.h"

// Not compared: defined so the compiler emits the vtable and, beside it, the scalar deleting
// destructor that is compared.
BSShader::BSShader()
{
}

BSShader::~BSShader()
{
    if (fxpFilename) {
        Function14ecb10(fxpFilename);
    }
    Function1579050();
}
