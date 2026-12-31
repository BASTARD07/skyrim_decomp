// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSImagespaceShaderHDRDownSample4RGB2Lum: EXE_RTTI
// BSImagespaceShaderHDRDownSample4RGB2Lum::GetShaderMacros, ShaderMacro, Set, symbol, value, kDownSampleMacroName, kDownSample4Value, kSecondMacroName, kEmptyMacroValue, kRgbToLumMacroName: GUESS(low)
#pragma once

#include <cstddef>

#include "ShaderMacro.h"

extern const char kDownSampleMacroName[];
extern const char kDownSample4Value[];
extern const char kSecondMacroName[];
extern const char kEmptyMacroValue[];
extern const char kRgbToLumMacroName[];

class BSImagespaceShaderHDRDownSample4RGB2Lum
{
public:
    // Fills a_macros with this shader's definitions and the terminating entry.
    ShaderMacro* GetShaderMacros(ShaderMacro* a_macros);
};
