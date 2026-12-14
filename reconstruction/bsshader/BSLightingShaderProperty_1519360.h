// BSLightingShaderProperty: EXE_RTTI
// Origin: original reconstruction; declarations informed by CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a (MIT).
// Source exposure: mixed (binary-analysis and community headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)

#pragma once
#include <cstdint>
#include <cstddef>

// BSLightingShaderProperty, BSLightingShaderProperty::RefreshProperty, BSLightingShaderProperty::ProcessProperty: GUESS(low)
// BSLightingShaderProperty::Function1519380: GUESS(low); provisional member name
// BSLightingShader, BSLightingShader::Function154acd0, g_lightingShader, flags, unk00: GUESS(low)
class BSLightingShader
{
public:
    void Function154acd0(unsigned a_technique);
};

extern BSLightingShader* g_lightingShader;

class BSLightingShaderProperty
{
public:
    void RefreshProperty();
    bool ProcessProperty();
    void Function1519380();  // compared: 0x1519380

    std::uint8_t  unk00[0x12C];  // 00
    std::uint32_t flags;        // 12C
};
static_assert(offsetof(BSLightingShaderProperty, flags) == 0x12C, "BSLightingShaderProperty::flags offset");
