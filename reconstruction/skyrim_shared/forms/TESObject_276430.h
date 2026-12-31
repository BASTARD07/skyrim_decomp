// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers, labelled there).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140323bb0.cpp:280
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_3_o2.cpp:1457 (the names of the scaled models)
// Adapted bodies: TESObject::{GetModelFileName, GetDirectionalMaterialFilename, GetScaledDirectionalMaterialFilename} from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_3_o2.cpp (CC0-1.0), as in the merged TESObject_276300.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObject, TESObject::Unk_3B, IsBoundAnimObject, GetWaterType, IsAutoCalc, SetAutoCalc, Clone3D, UnClone3D, IsMarker, IsOcclusionMarker, ReplaceModel, IncRef, DecRef, LoadGraphics, TESBoundObject, TESWaterForm, a_ref, a_autoCalc, a_arg3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMaterialObject, EnsureLoaded, DIRECTIONAL_DATA, falloffScale, falloffBias, noiseUVScale, materialUVScale, ProjectionDir, normalDampener, singlePassColor, singlePass, flags, directionalData, TESModel, BGSMaterialObject, TESObjectSTAT, TESObjectSTAT::data, TESObjectSTATData, TESObjectSTATData::materialThresholdAngle, TESObjectSTATData::materialObj, BSShaderProperty, EShaderPropertyFlag8, kSnow, BSGeometry, BSFadeNode, GetBaseObject, a_size, a_flag, a_set, BSFadeNode::unk128, BSFadeNode::unk12C, BSFadeNode::currentFade, unk134, unk138, unk13C, unk140, unk144, unk148, unk14C, unk150, unk152, unk153, unk154, unk155, DBTraits, DBTraits::ArgsType, LODmult, texLoadLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RequestModel2: CRASHLOGGER_PDB(59818@2026.10.24)
// GetModelFileName, GetDirectionalMaterialFilename, GetScaledDirectionalMaterialFilename, SetAppCulled: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// prepareAfterLoad, faceGenModel, useErrorMarker, performProcess, hasMaterial, isSnow, material, thresholdAngle, scaledName, materialName, graphics: GUESS(low); after the f4_decomp sibling, which has them in Hungarian notation or lacks them
// boundMin, boundMax: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in a structure of their own there
// TESModel::model, textures, addons, numTextures, numAddons: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// strcpy_s, strcat_s: the C library
// The CrashLogger name for 0x276430 (BGSSceneActionDialogue::SaveBuffer) does not fit: the function has the slot, the callees and the body of TESObject::LoadGraphics.
// GetMeshNameWithoutPrefix: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged TESForm_1eb3f0.h, whose TESForm declares it
// kMaxFileName, GetReferenceModel_1df750, BSsprintf, FormatModelScaleKey, FindLoadedModelfc93d0, Function1aa120, Function1533d80, Function279200, GetTransform2eee20: GUESS(low); as in the merged headers of these callees
// g_scaledNameFormat1814e80, g_meshFolder17efaf8, g_multiPassSuffix1814e98, g_singlePassSuffix1814e9c, g_multiPassSuffix1814ea0, g_singlePassSuffix1814ea4, g_showMarkers20b6148, g_showMarkerNodes20b6130, g_scaledModelsShared31a54c4, kNoError, unk2C, unk58, unk34, unk110, shaderProperty: GUESS(low)
// a_form, a_buffer, a_format, a_fileName, a_singlePass, a_object, a_culled, a_path, a_model, a_args, a_transform, a_material, a_thresholdAngle, a_lodMult, scale, model in the bodies: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bssystem/ModelEntry_193770.h"
#include "bssystem/ModelHandle_5e0220.h"
#include "gamebryo/nimain/NiAVObject_193770.h"
#include "skyrim_shared/refs/TESObjectREFR_180a90.h"

class TESWaterForm;

extern const char g_scaledNameFormat1814e80[];  // rva: 0x1814e80; a model name and a scale with two decimals
extern const char g_meshFolder17efaf8[];        // rva: 0x17efaf8
extern const char g_multiPassSuffix1814e98[];   // rva: 0x1814e98
extern const char g_singlePassSuffix1814e9c[];  // rva: 0x1814e9c
extern const char g_multiPassSuffix1814ea0[];   // rva: 0x1814ea0
extern const char g_singlePassSuffix1814ea4[];  // rva: 0x1814ea4

int BSsprintf(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

// A form with a model.
class TESObject : public TESForm
{
public:
    static constexpr std::size_t kMaxFileName = 260;

    virtual void          Unk_3B();                                  // 3B
    virtual bool          IsBoundAnimObject();                       // 3C
    virtual TESWaterForm* GetWaterType() const;                      // 3D
    virtual bool          IsAutoCalc() const;                        // 3E
    virtual void          SetAutoCalc(bool a_autoCalc);              // 3F
    virtual NiAVObject*   Clone3D(TESObjectREFR* a_ref, bool a_arg3);  // 40
    virtual void          UnClone3D(TESObjectREFR* a_ref);           // 41
    virtual bool          IsMarker();                                // 42
    virtual bool          IsOcclusionMarker();                       // 43
    virtual bool          ReplaceModel();                            // 44
    virtual std::uint32_t IncRef();                                  // 45
    virtual std::uint32_t DecRef();                                  // 46
    virtual NiAVObject*   LoadGraphics(TESObjectREFR* a_ref);        // 47; compared: 0x276430

    const char* GetReferenceModel_1df750(TESObjectREFR* a_ref);                  // callee at 0x1df750
    static const char* GetMeshNameWithoutPrefix(TESForm* a_form);                // callee at 0x1eb3f0
    void        FormatModelScaleKey(TESObjectREFR* a_ref, char* a_fileName);  // callee at 0x2760a0

    // The model of the reference if it has one, else the one this object gives for it, else the object's own.
    const char* GetModelFileName(TESObjectREFR* a_ref)
    {
        const char* model = nullptr;
        if (a_ref) {
            model = a_ref->Function2eeb70();
        }
        if (!model) {
            model = GetReferenceModel_1df750(a_ref);
        }
        if (!model) {
            model = GetMeshNameWithoutPrefix(this);
        }
        return model;
    }

    // Names the variant of the model that a directional material covers.
    void GetDirectionalMaterialFilename(TESObjectREFR* a_ref, char* a_fileName, bool a_singlePass)
    {
        const char* model = GetModelFileName(a_ref);
        strcpy_s(a_fileName, kMaxFileName, g_meshFolder17efaf8);
        strcat_s(a_fileName, kMaxFileName, model);
        if (!a_singlePass) {
            strcpy_s(a_fileName + strlen(a_fileName), kMaxFileName - strlen(a_fileName), g_multiPassSuffix1814e98);
        } else {
            strcpy_s(a_fileName + strlen(a_fileName), kMaxFileName - strlen(a_fileName), g_singlePassSuffix1814e9c);
        }
    }

    // The same at the scale of the reference.
    void GetScaledDirectionalMaterialFilename(TESObjectREFR* a_ref, char* a_fileName, bool a_singlePass)
    {
        char        scaledName[kMaxFileName];
        const char* model = GetModelFileName(a_ref);
        float       scale = a_ref->GetScale();
        BSsprintf(scaledName, sizeof(scaledName), g_scaledNameFormat1814e80, model, scale);
        strcpy_s(a_fileName, kMaxFileName, g_meshFolder17efaf8);
        strcat_s(a_fileName, kMaxFileName, scaledName);
        if (!a_singlePass) {
            strcpy_s(a_fileName + strlen(a_fileName), kMaxFileName - strlen(a_fileName), g_multiPassSuffix1814ea0);
        } else {
            strcpy_s(a_fileName + strlen(a_fileName), kMaxFileName - strlen(a_fileName), g_singlePassSuffix1814ea4);
        }
    }
};
static_assert(sizeof(TESObject) == 0x20, "TESObject size");

class TESBoundObject : public TESObject
{
public:
    std::int16_t  boundMin[3];  // 20
    std::int16_t  boundMax[3];  // 26
    std::uint32_t unk2C;        // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// What the reference stands for.
inline TESBoundObject* GetBaseObject(const TESObjectREFR* a_ref) { return a_ref->data.objectReference; }

// Partial view: a material that lies on the upper side of an object, such as snow.
class BSMaterialObject
{
public:
    struct DIRECTIONAL_DATA
    {
        float         falloffScale;        // 00
        float         falloffBias;         // 04
        float         noiseUVScale;        // 08
        float         materialUVScale;     // 0C
        NiPoint3      ProjectionDir;       // 10
        float         normalDampener;      // 1C
        float         singlePassColor[3];  // 20
        std::int32_t  singlePass;          // 2C
        std::uint32_t flags;               // 30
        std::uint32_t unk34;               // 34
    };
    static_assert(sizeof(DIRECTIONAL_DATA) == 0x38, "DIRECTIONAL_DATA size");

    virtual ~BSMaterialObject();  // 00
    virtual void EnsureLoaded();  // 01

    DIRECTIONAL_DATA directionalData;  // 08
};

// The model of a form.
class TESModel : public BaseFormComponent
{
public:
    BSFixedString  model;        // 08
    void*          textures;     // 10
    std::uint32_t* addons;       // 18
    std::uint16_t  numTextures;  // 20
    std::uint16_t  numAddons;    // 22
    std::uint32_t  unk24;        // 24
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

// Partial view: the form of such a material.
class BGSMaterialObject : public TESForm, public TESModel, public BSMaterialObject
{
};

struct TESObjectSTATData
{
    float              materialThresholdAngle;  // 00
    BGSMaterialObject* materialObj;             // 08
};

// Partial view: an object that does not move.
class TESObjectSTAT : public TESBoundObject, public TESModel
{
public:
    std::uint64_t     unk58[2];  // 58
    TESObjectSTATData data;      // 68
};
static_assert(offsetof(TESObjectSTAT, data) == 0x68, "TESObjectSTAT::data offset");

// Partial view: the classes between are left out.
class BSShaderProperty : public NiObjectNET
{
public:
    enum class EShaderPropertyFlag8 : std::uint32_t
    {
        kSnow = 60
    };

    void SetFlags(EShaderPropertyFlag8 a_flag, bool a_set);  // callee at 0x14e7ef0
};

// Partial view: a scene object with a mesh.
class BSGeometry : public NiAVObject
{
public:
    std::uint64_t     unk110[3];       // 110
    BSShaderProperty* shaderProperty;  // 128
};
static_assert(offsetof(BSGeometry, shaderProperty) == 0x128, "BSGeometry::shaderProperty offset");

// Partial view: a node that fades with the distance.
class BSFadeNode : public NiNode
{
public:
    BSFadeNode();  // callee at 0x14e5a20

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    float         unk128;       // 128
    float         unk12C;       // 12C
    float         currentFade;  // 130
    std::uint32_t unk134;       // 134
    std::uint32_t unk138;       // 138
    std::uint32_t unk13C;       // 13C
    float         unk140;       // 140
    std::uint32_t unk144;       // 144
    std::uint32_t unk148;       // 148
    float         unk14C;       // 14C
    std::uint16_t unk150;       // 150
    std::uint8_t  unk152;       // 152
    std::uint8_t  unk153;       // 153
    std::uint8_t  unk154;       // 154
    std::uint8_t  unk155;       // 155
};
static_assert(sizeof(BSFadeNode) == 0x158, "BSFadeNode size");

struct DBTraits
{
    // How a model is loaded.
    struct ArgsType
    {
        explicit ArgsType(std::uint32_t a_lodMult) : LODmult(a_lodMult) {}

        std::uint32_t LODmult;                  // 0
        std::uint32_t texLoadLevel = 3;         // 4
        bool          prepareAfterLoad = true;  // 8
        bool          faceGenModel = false;     // 9
        bool          useErrorMarker = true;    // A
        bool          performProcess = true;    // B
    };
    static_assert(sizeof(ArgsType) == 0xC, "ArgsType size");
};

// Hides the object with everything below it, or shows it.
inline void SetAppCulled(NiAVObject* a_object, bool a_culled)
{
    if (a_culled) {
        a_object->flags |= NiAVObject::kHidden;
    } else {
        a_object->flags &= ~NiAVObject::kHidden;
    }
}

// Result of a model request that worked.
constexpr std::int32_t kNoError = 0;

bool          FindLoadedModelfc93d0(const char* a_path, ModelHandle& a_model);                             // callee at 0xfc93d0
std::int32_t  RequestModel2(const char* a_path, ModelHandle& a_model, const DBTraits::ArgsType& a_args);        // callee at 0xfc8fe0
std::uint32_t Function1aa120(TESObject* a_object);                                                         // callee at 0x1aa120; guess: the detail multiplier for the kind of object
bool          Function1533d80(NiAVObject* a_object, const NiTransform& a_transform, const BSMaterialObject* a_material, float a_thresholdAngle);  // callee at 0x1533d80
void          GetTransform2eee20(const TESObjectREFR* a_ref, NiTransform& a_transform);                    // callee at 0x2eee20; a member of the reference in its merged unit, free here because the included class does not declare it
void          Function279200(TESObjectREFR* a_ref, ModelHandle& a_model);                                  // callee at 0x279200; guess: keeps the model as long as the reference is loaded

extern bool          g_showMarkers20b6148;         // rva: 0x20b6148
extern bool          g_showMarkerNodes20b6130;     // rva: 0x20b6130
extern std::uint32_t g_scaledModelsShared31a54c4;  // rva: 0x31a54c4
