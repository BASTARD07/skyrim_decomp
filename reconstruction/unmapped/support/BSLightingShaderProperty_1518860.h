// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSLightingShaderProperty, BSLightingShaderProperty::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// LightingBinaryStream, LightingNiStream, LightingColor, LightingMaterial, LightingShaderBase, CreateLightingMaterial, SetMaterial, LoadLinkID, LoadBinary2, ReadScalar, HasFlag, pos08, readFn10, binaryStream298, r, g, b, flags38, material78, emissiveColorF0, emissiveMultF8, unk00, unk40, unk80, vslot_01_..vslot_0C_: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct LightingBinaryStream
{
    using ReadFn = std::uint32_t (*)(
        LightingBinaryStream* a_self,
        void* a_buf,
        std::uint32_t a_bytes,
        std::uint32_t* a_componentSizes,
        std::uint32_t a_numComponents);

    std::uint8_t unk00[0x08];
    std::uint32_t pos08;
    std::uint32_t unk0C;
    ReadFn readFn10;
};
static_assert(offsetof(LightingBinaryStream, pos08) == 0x08, "LightingBinaryStream::pos08 offset");
static_assert(offsetof(LightingBinaryStream, readFn10) == 0x10, "LightingBinaryStream::readFn10 offset");

class LightingNiStream
{
public:
    void LoadLinkID();

    template <typename T>
    void ReadScalar(T* a_out)
    {
        LightingBinaryStream* const bin = binaryStream298;
        std::uint32_t compSize = sizeof(T);
        bin->pos08 += bin->readFn10(bin, a_out, sizeof(T), &compSize, 1u);
    }

    std::uint8_t unk00[0x298];
    LightingBinaryStream* binaryStream298;
};
static_assert(offsetof(LightingNiStream, binaryStream298) == 0x298, "LightingNiStream::binaryStream298 offset");

struct LightingColor
{
    void LoadBinary2(LightingNiStream* a_stream);

    float r;
    float g;
    float b;
};
static_assert(sizeof(LightingColor) == 0x0C, "LightingColor size");

class LightingMaterial
{
public:
    virtual ~LightingMaterial();
    virtual void vslot_01_();
    virtual void vslot_02_();
    virtual void vslot_03_();
    virtual void vslot_04_();
    virtual void vslot_05_();
    virtual void vslot_06_();
    virtual void vslot_07_();
    virtual void vslot_08_();
    virtual void vslot_09_();
    virtual void vslot_0A_();
    virtual void vslot_0B_();
    virtual void vslot_0C_();
    virtual void LoadBinary(LightingNiStream* a_stream);
};

LightingMaterial* CreateLightingMaterial(std::uint32_t a_type);

class LightingShaderBase
{
public:
    void SetMaterial(LightingMaterial* a_material, bool a_unique);
    void LoadBinary(LightingNiStream* a_stream);

    bool HasFlag(std::uint64_t a_mask) const
    {
        return (flags38 & a_mask) > 0ULL;
    }

    std::uint8_t unk00[0x38];
    std::uint64_t flags38;
    std::uint8_t unk40[0x38];
    LightingMaterial* material78;
    std::uint8_t unk80[0x70];
};
static_assert(offsetof(LightingShaderBase, flags38) == 0x38, "LightingShaderBase::flags38 offset");
static_assert(offsetof(LightingShaderBase, material78) == 0x78, "LightingShaderBase::material78 offset");
static_assert(sizeof(LightingShaderBase) == 0xF0, "LightingShaderBase size");

class BSLightingShaderProperty : public LightingShaderBase
{
public:
    void LoadBinary(LightingNiStream* a_stream);  // compared: 0x1518860

    LightingColor* emissiveColorF0;
    float emissiveMultF8;
};
static_assert(offsetof(BSLightingShaderProperty, emissiveColorF0) == 0xF0, "BSLightingShaderProperty::emissiveColorF0 offset");
static_assert(offsetof(BSLightingShaderProperty, emissiveMultF8) == 0xF8, "BSLightingShaderProperty::emissiveMultF8 offset");
