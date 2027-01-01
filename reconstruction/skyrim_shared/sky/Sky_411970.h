// Source exposure: mixed (the pinned image listing; the setting name stored in the image; community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation; the merged headers included below, labelled there).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140640000_d_f4_mnipoint3copy.cpp:183
// Adapted bodies: Sky::Initialize and the two operator new from the sibling file above (CC0-1.0); SetAlphaBlending, SetNoSorter, SetSrcBlendMode and SetDestBlendMode after the class of that file, as free functions because the merged class does not declare them
// Sky, SkyObject, Atmosphere, Stars, Sun, Clouds, Precipitation, BSNiNode, BSMultiBoundNode, BSFogProperty: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiAVObject, NiNode, NiAlphaProperty, NiPointer, NiPoint3, MemoryManager, AutoMemContext: from skyrim_shared/forms/TESEffectShader_26b820.h and its includes, labelled there
// Sky::root, moonsRoot, stars, sun, clouds, masser, secunda, precip, SkyObject::root, GetRoot, Init, Update, a_sky, a_arg2, multiBound, cullingMode, lastAccumTime, BSCPCullingType, kNormal, kAllPass, kNoDismemberValidity, kSelectiveUpdate, AlphaFunction, kSrcAlpha, kInvSrcAlpha, SetAlphaBlending, SetSrcBlendMode, SetDestBlendMode, a_enable, a_mode, a_root: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSCullingProcess, NiBillboardNode, NiCamera, NiDirectionalLight, NiTexture, BSShaderAccumulator, TESWeather, OcclusionMapData, projection, camera, accumulator, cullingProcess, occlusionData, currentPrecip, lastPrecip, lastCubeSize, currentParticleDensity, lastParticleDensity, Atmosphere::atmosphere, fog, skyQuadNode, skyQuad, updateFogDistance, Stars::stars, Stars::alpha, sunBaseNode, sunGlareNode, sunBase, sunQuery, sunGlare, light, cloudLight, glareScale, doOcclusionTests, sunAccumulator, kTotalLayers, Clouds::clouds, transTexture, colors, alphas, numLayers, forceUpdate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiColor: from gamebryo/nimain/NiColor_ef2e80.h, labelled there
// Sky::atmosphere, Clouds::lastWeather: CRASHLOGGER_PDB(59818@2026.10.24)
// Initialize, SetNoSorter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged bsmain/Main_65c0f0.h, which only calls the function, has it as Function411970
// g_bPrecipitation209e838: OBSERVED; the name that the setting carries in the image
// g_zeroPoint331c458: GUESS(low); as in the merged bsaudio/BSAudioManager_ccc3d0.h
// Function40b740: GUESS(low); as in the merged Atmosphere_40b740.h
// g_factor20d8fc0, g_factor20d8fc4, a_fog, a_bytes, a_property, kBlendBit, kSrcBlendMask, kDestBlendMask, kNoSorterBit, kMemContextSky, context, parent, Sky::Initialize::alpha, the unk members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "bsmain/Setting_116fda0.h"
#include "gamebryo/nimain/NiColor_ef2e80.h"
#include "skyrim_shared/forms/TESEffectShader_26b820.h"

class BSFogProperty;
class BSShaderAccumulator;
class Moon;
class NiBillboardNode;
class NiCamera;
class NiDirectionalLight;
class NiTexture;
class Sky;
class TESWeather;

// Only the ways of culling.
class BSCullingProcess
{
public:
    enum class BSCPCullingType : std::uint32_t
    {
        kNormal = 0,
        kAllPass = 1
    };
};

class BSNiNode : public NiNode
{
};

// A node that hides what lies outside its bounds.
class BSMultiBoundNode : public BSNiNode
{
public:
    static constexpr std::uint32_t kSelectiveUpdate = 1 << 1;
    static constexpr std::uint32_t kNoDismemberValidity = 1 << 21;

    BSMultiBoundNode();  // callee at 0xff2c90

    void* multiBound;  // 128
    BSCullingProcess::BSCPCullingType cullingMode;  // 130
    float lastAccumTime;  // 134
};
static_assert(offsetof(BSMultiBoundNode, cullingMode) == 0x130, "BSMultiBoundNode::cullingMode offset");
static_assert(sizeof(BSMultiBoundNode) == 0x138, "BSMultiBoundNode size");

// The two ways of blending that the sky uses.
enum class AlphaFunction : std::uint16_t
{
    kSrcAlpha = 6,
    kInvSrcAlpha = 7
};

// Turns blending on or off.
inline void SetAlphaBlending(NiAlphaProperty& a_property, bool a_enable)
{
    constexpr std::uint16_t kBlendBit = 0x1;
    if (a_enable) {
        a_property.alphaFlags |= kBlendBit;
    } else {
        a_property.alphaFlags &= ~kBlendBit;
    }
}

// Chooses whether the object stays out of the sorting by distance.
inline void SetNoSorter(NiAlphaProperty& a_property, bool a_enable)
{
    constexpr std::uint16_t kNoSorterBit = 0x2000;
    if (a_enable) {
        a_property.alphaFlags |= kNoSorterBit;
    } else {
        a_property.alphaFlags &= ~kNoSorterBit;
    }
}

// Chooses the weight of the color that is drawn.
inline void SetSrcBlendMode(NiAlphaProperty& a_property, AlphaFunction a_mode)
{
    constexpr std::uint16_t kSrcBlendMask = 0x1E;
    a_property.alphaFlags = (a_property.alphaFlags & ~kSrcBlendMask) | (static_cast<std::uint16_t>(a_mode) << 1);
}

// Chooses the weight of the color that is there already.
inline void SetDestBlendMode(NiAlphaProperty& a_property, AlphaFunction a_mode)
{
    constexpr std::uint16_t kDestBlendMask = 0x1E0;
    a_property.alphaFlags = (a_property.alphaFlags & ~kDestBlendMask) | (static_cast<std::uint16_t>(a_mode) << 5);
}

// Something in the sky that has a node of its own.
class SkyObject
{
public:
    // Parts of the sky live on the engine's heap.
    static void* operator new(std::size_t a_bytes) { return MemoryManager::Instance().Allocate(a_bytes, 0, false); }

    virtual ~SkyObject();                              // 00
    virtual NiNode* GetRoot();                         // 01
    virtual void    Init(NiNode* a_root);              // 02
    virtual void    Update(Sky* a_sky, float a_arg2);  // 03

    NiPointer<NiNode> root;  // 08
};
static_assert(sizeof(SkyObject) == 0x10, "SkyObject size");

class Atmosphere : public SkyObject
{
public:
    Atmosphere();  // callee at 0x40b4f0

    virtual void Function40b740(NiNode* a_root, BSFogProperty* a_fog);  // 04

    NiPointer<BSTriShape>    atmosphere;         // 10
    NiPointer<BSFogProperty> fog;                // 18
    NiPointer<NiNode>        skyQuadNode;        // 20
    NiPointer<BSTriShape>    skyQuad;            // 28
    bool                     updateFogDistance;  // 30
};
static_assert(sizeof(Atmosphere) == 0x38, "Atmosphere size");

class Stars : public SkyObject
{
public:
    Stars();  // callee at 0x41a3c0

    NiPointer<NiNode> stars;  // 10
    float             alpha;  // 18
};
static_assert(sizeof(Stars) == 0x20, "Stars size");

class Sun : public SkyObject
{
public:
    Sun();  // callee at 0x41adf0

    NiPointer<NiBillboardNode>     sunBaseNode;       // 10
    NiPointer<NiBillboardNode>     sunGlareNode;      // 18
    NiPointer<BSTriShape>          sunBase;           // 20
    NiPointer<BSTriShape>          sunQuery;          // 28
    NiPointer<BSTriShape>          sunGlare;          // 30
    NiPointer<NiDirectionalLight>  light;             // 38
    NiPointer<NiDirectionalLight>  cloudLight;        // 40
    float                          glareScale;        // 48
    bool                           doOcclusionTests;  // 4C
    NiPointer<BSShaderAccumulator> sunAccumulator;    // 50
};
static_assert(sizeof(Sun) == 0x58, "Sun size");

class Clouds : public SkyObject
{
public:
    static constexpr std::uint32_t kTotalLayers = 32;

    Clouds();  // callee at 0x40bc90

    NiPointer<BSGeometry> clouds[kTotalLayers];        // 010
    std::uint64_t         unk110[kTotalLayers];        // 110
    NiPointer<NiTexture>  transTexture[kTotalLayers];  // 210
    NiColor               colors[kTotalLayers];        // 310
    float                 alphas[kTotalLayers];        // 490
    std::uint16_t         numLayers;                   // 510
    bool                  forceUpdate;                 // 512
    TESWeather*           lastWeather;                 // 518
};
static_assert(sizeof(Clouds) == 0x520, "Clouds size");

// Rain and snow.
class Precipitation
{
public:
    // What keeps them out from under a roof.
    struct OcclusionMapData
    {
        float                          projection[4][4];  // 00
        NiPointer<NiCamera>            camera;            // 40
        NiPointer<BSShaderAccumulator> accumulator;       // 48
        BSCullingProcess*              cullingProcess;    // 50
        std::uint64_t                  unk58;             // 58
    };
    static_assert(sizeof(OcclusionMapData) == 0x60, "OcclusionMapData size");

    // It lives on the engine's heap.
    static void* operator new(std::size_t a_bytes) { return MemoryManager::Instance().Allocate(a_bytes, 0, false); }

    Precipitation();           // callee at 0x40eda0
    virtual ~Precipitation();  // 00

    std::uint64_t         unk08;                   // 08
    OcclusionMapData      occlusionData;           // 10
    NiPointer<BSGeometry> currentPrecip;           // 70
    NiPointer<BSGeometry> lastPrecip;              // 78
    float                 lastCubeSize;            // 80
    float                 currentParticleDensity;  // 84
    float                 lastParticleDensity;     // 88
};
static_assert(sizeof(Precipitation) == 0x90, "Precipitation size");

extern const NiPoint3 g_zeroPoint331c458;       // data at 0x331c458
extern Setting        g_bPrecipitation209e838;  // rva: 0x209e838
extern float          g_factor20d8fc0;          // data at 0x20d8fc0, purpose unknown
extern float          g_factor20d8fc4;          // data at 0x20d8fc4, purpose unknown

// Partial view up to the precipitation.
class Sky
{
public:
    virtual ~Sky();  // 00

    void Initialize(BSMultiBoundNode* a_root, BSFogProperty* a_fog);  // compared: 0x411970

    NiPointer<BSMultiBoundNode> root;         // 08
    NiPointer<NiNode>           moonsRoot;    // 10
    std::uint8_t                unk18[0x58];  // 18
    Atmosphere*                 atmosphere;   // 70
    Stars*                      stars;        // 78
    Sun*                        sun;          // 80
    Clouds*                     clouds;       // 88
    Moon*                       masser;       // 90
    Moon*                       secunda;      // 98
    Precipitation*              precip;       // A0
};
static_assert(offsetof(Sky, atmosphere) == 0x70, "Sky::atmosphere offset");
static_assert(offsetof(Sky, precip) == 0xA0, "Sky::precip offset");
