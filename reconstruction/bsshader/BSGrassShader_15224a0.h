// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGrassShader: EXE_RTTI
// g_BSGrassShaderInstance: GUESS(low)
#pragma once

#include "BSShader_15224a0.h"

class BSGrassShader : public BSShader
{
public:
    virtual ~BSGrassShader();
};
static_assert(sizeof(BSGrassShader) == 0x90, "the size its deleting destructor passes to the delete");

extern BSGrassShader* g_BSGrassShaderInstance;  // the one object of this class
