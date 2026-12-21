// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// BSEffectShaderProperty, BSEffectShaderProperty::AsGeometry: CRASHLOGGER_PDB(59818@2026.10.24)
// BSEffectShaderResource, BSEffectShaderResource::Release, BSEffectShaderProperty::unk00, BSEffectShaderProperty::res70, BSEffectShaderProperty::res78, BSEffectShaderProperty::unk80, BSEffectShaderProperty::resB0, BSEffectShaderProperty::resC8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSEffectShaderResource
{
public:
    virtual void VFunc0();
    virtual void VFunc1();
    virtual void Release();
};

class BSEffectShaderProperty
{
public:
    void AsGeometry();

    std::uint8_t unk00[0x70];
    BSEffectShaderResource* res70;
    BSEffectShaderResource* res78;
    std::uint8_t unk80[0x30];
    BSEffectShaderResource* resB0[3];
    BSEffectShaderResource* resC8[3];
};
static_assert(offsetof(BSEffectShaderProperty, res70) == 0x70, "res70 offset");
static_assert(offsetof(BSEffectShaderProperty, res78) == 0x78, "res78 offset");
static_assert(offsetof(BSEffectShaderProperty, resB0) == 0xB0, "resB0 offset");
static_assert(offsetof(BSEffectShaderProperty, resC8) == 0xC8, "resC8 offset");
