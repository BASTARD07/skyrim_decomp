// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSImagespaceShaderBrightPassBlur3: EXE_RTTI
// GetShaderMacros, ShaderMacro, Set, ShaderMacroList, macros, kTapCountMacroName, kTapCount3Value, kBrightPassMacroName, kEmptyMacroValue, kColorRangeMacroName: GUESS(low)
#pragma once

#include "ShaderMacro.h"

// Define names and values in the image's read only data; only their addresses are used here.
extern const char kTapCountMacroName[];
extern const char kTapCount3Value[];
extern const char kBrightPassMacroName[];
extern const char kEmptyMacroValue[];
extern const char kColorRangeMacroName[];

class BSImagespaceShaderBrightPassBlur3
{
public:
    ShaderMacroList GetShaderMacros() const;
};
