// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSkyShader: EXE_RTTI
// g_BSSkyShaderInstance: GUESS(low)
#pragma once

#include "BSShader_1578a30.h"

class BSSkyShader : public BSShader
{
public:
    virtual ~BSSkyShader();
};
static_assert(sizeof(BSSkyShader) == 0x90, "the size its deleting destructor passes to the delete");

extern BSSkyShader* g_BSSkyShaderInstance;  // the one object of this class
