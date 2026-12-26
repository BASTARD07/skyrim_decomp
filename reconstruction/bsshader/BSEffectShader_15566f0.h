// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSEffectShader: EXE_RTTI
// unk90, unk94: GUESS(low); only their size is known
// g_BSEffectShaderInstance: GUESS(low)
#pragma once

#include "BSShader_1578a30.h"

class BSEffectShader : public BSShader
{
public:
    virtual ~BSEffectShader();

    std::uint32_t unk90;  // 90
    std::uint32_t unk94;  // 94
};
static_assert(sizeof(BSEffectShader) == 0x98, "the size its deleting destructor passes to the delete");

extern BSEffectShader* g_BSEffectShaderInstance;  // the one object of this class
