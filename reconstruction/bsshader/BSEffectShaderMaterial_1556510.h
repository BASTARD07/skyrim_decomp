// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSEffectShaderMaterial::Function1556510: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>
#include <intrin.h>

class BSShaderMaterial;

class NiSourceTexture;

struct NiColorA {
    float red;
    float green;
    float blue;
    float alpha;
};

class NiSourceTexture {
public:
    virtual ~NiSourceTexture();
    long refCount;
};

class NiPointer {
public:
    NiPointer(const NiPointer& a_other) : _ptr(a_other._ptr) {
        if (_ptr) {
            // atomically add one reference to the shared texture
            _InterlockedIncrement(&_ptr->refCount);
        }
    }
    NiSourceTexture* _ptr;
};

class BSFixedString {
public:
    BSFixedString() : _data(nullptr) {}
    const char* _data;
};

class BSShaderMaterial {
public:
    BSShaderMaterial();
    virtual ~BSShaderMaterial();
    std::uint8_t unk08[0x30];
};

class BSEffectShaderMaterial;

class ShaderMaterialManager {
public:
    BSEffectShaderMaterial* AcquireMaterial(BSEffectShaderMaterial* a_material, bool a_animated, bool a_glowMap);
};

extern ShaderMaterialManager* g_shaderMaterialManager;

extern BSEffectShaderMaterial* g_defaultEffectShaderMaterial;

extern NiPointer g_defaultTexture;

extern const NiColorA g_defaultBaseColor;

class BSEffectShaderMaterial : public BSShaderMaterial {
public:
    BSEffectShaderMaterial()
        : BSShaderMaterial(),
          falloffStartAngle(0.0f),
          falloffStopAngle(0.0f),
          falloffStartOpacity(0.0f),
          falloffStopOpacity(0.0f),
          baseColor(g_defaultBaseColor),
          sourceTexture(g_defaultTexture),
          greyscaleTexture(g_defaultTexture),
          softFalloffDepth(100.0f),
          baseColorScale(1.0f),
          sourceTexturePath(),
          greyscaleTexturePath(),
          effectClampMode(3),
          unk81(0xFF)
    {
    }
    virtual ~BSEffectShaderMaterial();
    void Function1556510();

    float falloffStartAngle;
    float falloffStopAngle;
    float falloffStartOpacity;
    float falloffStopOpacity;
    NiColorA baseColor;
    NiPointer sourceTexture;
    NiPointer greyscaleTexture;
    float softFalloffDepth;
    float baseColorScale;
    BSFixedString sourceTexturePath;
    BSFixedString greyscaleTexturePath;
    std::uint8_t effectClampMode;
    std::uint8_t unk81;
    std::uint8_t unk82[6];
};
