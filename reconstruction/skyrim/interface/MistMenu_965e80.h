// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the public Fallout 4 sibling decompilation; solved units of this project; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// Adapted bodies: SetImageSpace, after Function9656e0 in the merged unmapped/support/FreeFunction_9656e0.cpp; NiAVObject::SetRotate, from the second cited sibling (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_8_o2.cpp:307 (LoadingMenu::SetForegroundModel, read before drafting for the meaning of the arguments; no body taken; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1428cacc0.cpp:322 (NiAVObject::SetRotate; CC0-1.0)
// SetRotate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MistMenu, NiObjectNET, NiAVObject, NiNode, BSFadeNode, BSGeometry, BSShaderProperty, NiExtraData, BSInvMarker, BGSImageSpace: EXE_RTTI STANDIN; partial views, declared again because no merged view has the matrix, the clone and the shader property together
// UI3DSceneManager, ModelHandle, InitLoadScreen3D, Clone, UpdateObjectUpwards, RecalculateWorldTransform, UpdateCollisionObject, FindScabbardNode, GetExtraDataByName, zoom, rotationX, rotationY, rotationZ, shaderProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// ambientColors, mistModel, mistModelDBHandle, loadScreenDBHandle, cameraPath, cameraPathNode, cameraPathSequence, cameraPathController, logoShaderProperty, loadScreenModel, originalImageSpace, cameraFOV, angleZ, cameraRotate, showMist, showLoadScreen, name, controllers, extra, extraDataSize, parent, parentIndex, collisionObject, NiAVObject::local, world, previousWorld, worldBound, flags, children, kIgnoreFade, currentFade, SetMaterial, NiTransform, NiBound, NiQuaternion, NiUpdateData, NiColor, rotate, translate, scale, center, radius, red, green, blue, time, ImageSpaceBaseData, HDR, eyeAdaptSpeed, bloomBlurRadius, bloomThreshold, bloomScale, receiveBloomThreshold, white, sunlightScale, skyScale, eyeAdaptStrength, Cinematic, saturation, brightness, contrast, Tint, amount, color, DepthOfField, strength, distance, range, skyBlurRadius, hdr, cinematic, tint, depthOfField, ImageSpaceManager, BSShaderMaterial, material, AttachChild, w, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSFixedString, Setting, SimpleAnimationGraphManagerHolder, NiMatrix3, NiObject, NiPoint3, NiPointer, NiTArray, IMenu, BGSDefaultObjectManager, ClassTypeLeaf545380: from the included headers, labelled there
// ToRotation: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through the merged gamebryo/nimain/NiQuaternion_2fbdf0
// a_scale, a_rotation, a_translation, Function965e80, ModelEntry, IsReady, kStateMask, kStateLoaded, kStateFailed, state, data, _entry, FromEulerAnglesXYZ, SetImageSpace, Function14eeb00, Function224420, kLoadScreenImageSpace, kDesignAspect, kPi, kMarkerUnit, every other a_ parameter, isLoaded, aspect, correction, halfTurn, child, clone, model, marker, base, rotation, updateData, every unkNN, every global named with its address: GUESS(low); the three first parameters mean what LoadingMenu::SetForegroundModel of the sibling hands on
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bsmain/Setting_116fda0.h"
#include "gamebryo/nianimation/SimpleAnimationGraphManagerHolder_965d00.h"
#include "gamebryo/nimain/NiMatrix3_1d6580.h"
#include "gamebryo/nimain/NiObject_150ed00.h"
#include "gamebryo/nimain/NiPoint3_2dfa60.h"
#include "gamebryo/nimain/NiPointer_194880.h"
#include "gamebryo/nimain/NiTArray_150ed00.h"
#include "skyrim/interface/IMenu_965d00.h"
#include "skyrim_shared/forms/BGSDefaultObjectManager_6a4840.h"
#include "unmapped/leaves/ClassTypeLeaf545380.h"

class BSShaderMaterial;
class NiNode;
class NiTimeController;

// The default object with the image space of the load screen.
constexpr std::size_t kLoadScreenImageSpace = 269;

// The shape of the screen the models were placed for.
constexpr float kDesignAspect = 16.0f / 9.0f;

constexpr float kPi = 3.14159274f;

// An inventory marker keeps its angles in thousandths.
constexpr float kMarkerUnit = 0.001f;

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};

// A rotation as four numbers.
struct NiQuaternion
{
    void FromEulerAnglesXYZ(float a_x, float a_y, float a_z);  // callee at 0xef9110
    void ToRotation(NiMatrix3& a_rotation) const;              // callee at 0x2fbdf0

    float w;  // 0
    float x;  // 4
    float y;  // 8
    float z;  // C
};

// What an update of the scene is told.
class NiUpdateData
{
public:
    // Starts at time zero without flags.
    NiUpdateData() : time(0.0f), flags(0) {}

    float         time;   // 0
    std::uint32_t flags;  // 4
};

struct NiColor
{
    float red;    // 0
    float green;  // 4
    float blue;   // 8
};

class NiExtraData : public NiObject
{
public:
    BSFixedString name;  // 10
};

// How an item is shown in the inventory.
class BSInvMarker : public NiExtraData
{
public:
    float         zoom;       // 18
    std::uint16_t rotationX;  // 1C
    std::uint16_t rotationY;  // 1E
    std::uint16_t rotationZ;  // 20
};
static_assert(offsetof(BSInvMarker, rotationX) == 0x1C, "BSInvMarker::rotationX offset");

class NiObjectNET : public NiObject
{
public:
    NiExtraData* GetExtraDataByName(const BSFixedString& a_name) const;  // callee at 0xeeae90

    BSFixedString     name;           // 10
    NiTimeController* controllers;    // 18
    NiExtraData**     extra;          // 20
    std::uint16_t     extraDataSize;  // 28
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

// An object with a place in the scene. Its own virtual functions are left out.
class NiAVObject : public NiObjectNET
{
public:
    static constexpr std::uint32_t kIgnoreFade = 1u << 15;

    NiAVObject* Clone();                                // callee at 0xedc850
    void        UpdateObjectUpwards(NiUpdateData& a_data);  // callee at 0xee0930
    void        RecalculateWorldTransform();            // callee at 0xeec1a0
    void        UpdateCollisionObject(bool a_update);   // callee at 0x106b550

    // Turns the object against its parent.
    void SetRotate(const NiMatrix3& a_rotate) { local.rotate = a_rotate; }

    NiNode*       parent;           // 030
    std::uint32_t parentIndex;      // 038
    std::uint32_t unk03C;           // 03C
    void*         collisionObject;  // 040
    NiTransform   local;            // 048
    NiTransform   world;            // 07C
    NiTransform   previousWorld;    // 0B0
    NiBound       worldBound;       // 0E4
    std::uint32_t flags;            // 0F4
    std::uint64_t unk0F8[3];        // 0F8
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// A node that fades with its distance.
class BSFadeNode : public NiNode
{
public:
    bool FindScabbardNode();  // callee at 0x2237f0; finds a scabbard among the children and takes it off

    float unk128;       // 128
    float unk12C;       // 12C
    float currentFade;  // 130
};
static_assert(offsetof(BSFadeNode, currentFade) == 0x130, "BSFadeNode::currentFade offset");

class BSShaderProperty : public NiObjectNET
{
public:
    void SetMaterial(BSShaderMaterial* a_material, bool a_makeOwn);  // callee at 0x14e8000

    std::uint64_t     unk30[9];  // 30
    BSShaderMaterial* material;  // 78
};
static_assert(offsetof(BSShaderProperty, material) == 0x78, "BSShaderProperty::material offset");

class BSGeometry : public NiAVObject
{
public:
    std::uint64_t               unk110[3];       // 110
    NiPointer<BSShaderProperty> shaderProperty;  // 128
};
static_assert(offsetof(BSGeometry, shaderProperty) == 0x128, "BSGeometry::shaderProperty offset");

// The settings of an image space.
struct ImageSpaceBaseData
{
    struct HDR
    {
        float eyeAdaptSpeed;          // 00
        float bloomBlurRadius;        // 04
        float bloomThreshold;         // 08
        float bloomScale;             // 0C
        float receiveBloomThreshold;  // 10
        float white;                  // 14
        float sunlightScale;          // 18
        float skyScale;               // 1C
        float eyeAdaptStrength;       // 20
    };

    struct Cinematic
    {
        float saturation;  // 0
        float brightness;  // 4
        float contrast;    // 8
    };

    struct Tint
    {
        float   amount;  // 00
        NiColor color;   // 04
    };

    struct DepthOfField
    {
        float         strength;       // 00
        float         distance;       // 04
        float         range;          // 08
        std::uint16_t flags;          // 0C
        std::uint16_t skyBlurRadius;  // 0E
    };

    HDR          hdr;           // 00
    Cinematic    cinematic;     // 24
    Tint         tint;          // 30
    DepthOfField depthOfField;  // 40
};
static_assert(sizeof(ImageSpaceBaseData) == 0x50, "ImageSpaceBaseData size");

class BGSImageSpace : public TESForm
{
public:
    ImageSpaceBaseData data;  // 20
};
static_assert(offsetof(BGSImageSpace, data) == 0x20, "BGSImageSpace::data offset");

// A model in the model database.
struct ModelEntry
{
    static constexpr std::uint32_t kStateMask = 0x70000000;
    static constexpr std::uint32_t kStateLoaded = 0x30000000;
    static constexpr std::uint32_t kStateFailed = 0x40000000;

    // Tells whether loading has come to an end, well or not.
    bool IsReady() const
    {
        const std::uint32_t loadState = state & kStateMask;
        return loadState == kStateLoaded || loadState == kStateFailed;
    }

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    // volatile: other threads change the state with interlocked operations, as in the merged unit bssystem/ModelEntry_193770.h
    volatile std::uint32_t state;     // 0C
    std::uint64_t          unk10[3];  // 10
    NiPointer<NiAVObject>  data;      // 28
};
static_assert(offsetof(ModelEntry, data) == 0x28, "ModelEntry::data offset");

// Refers to a model in the model database.
struct ModelHandle
{
    ModelEntry* _entry;  // 0
};

class UI3DSceneManager
{
public:
    void AttachChild(NiAVObject* a_child);  // callee at 0x98aa30
};

class ImageSpaceManager
{
public:
    void Function14eeb00(const ImageSpaceBaseData* a_data);  // callee at 0x14eeb00
};

extern ImageSpaceManager* g_imageSpaceManager33d40a0;  // rva: 0x33d40a0

// Gives the numbers of an image space to the manager; none without an image space. Own body at 0x9656e0.
inline void SetImageSpace(const BGSImageSpace* a_imageSpace)
{
    if (a_imageSpace) {
        g_imageSpaceManager33d40a0->Function14eeb00(&a_imageSpace->data);
    } else {
        g_imageSpaceManager33d40a0->Function14eeb00(nullptr);
    }
}

void Function224420(NiNode* a_node);  // callee at 0x224420

// The load screen with its fog and its model.
class MistMenu : public IMenu, public SimpleAnimationGraphManagerHolder, public MenuEventHandler
{
public:
    // Puts the loaded model on the load screen; false without one.
    bool Function965e80(float a_scale, NiPoint3 a_rotation, NiPoint3 a_translation, const char* a_text);  // compared: 0x965e80
    void InitLoadScreen3D(const char* a_text);                                                             // callee at 0x966320

    NiColor           ambientColors[6];      // 058
    std::uint32_t     unk0A0;                // 0A0
    std::uint32_t     unk0A4;                // 0A4
    std::uint64_t     unk0A8;                // 0A8
    NiPointer<NiNode> mistModel;             // 0B0
    ModelHandle       mistModelDBHandle;     // 0B8
    ModelHandle       loadScreenDBHandle;    // 0C0
    void*             cameraPath;            // 0C8
    NiPointer<NiNode> cameraPathNode;        // 0D0
    void*             cameraPathSequence;    // 0D8
    void*             cameraPathController;  // 0E0
    BSShaderProperty* logoShaderProperty;    // 0E8
    BSFadeNode*       loadScreenModel;       // 0F0
    ImageSpaceBaseData* originalImageSpace;    // 0F8
    float             cameraFOV;             // 100
    float             angleZ;                // 104
    float             unk108;                // 108
    float             unk10C;                // 10C
    NiMatrix3         cameraRotate;          // 110
    bool              showMist;              // 134
    bool              showLoadScreen;        // 135
    std::uint8_t      unk136[0xA];           // 136
};
static_assert(offsetof(MistMenu, mistModel) == 0xB0, "MistMenu::mistModel offset");
static_assert(offsetof(MistMenu, loadScreenModel) == 0xF0, "MistMenu::loadScreenModel offset");
static_assert(sizeof(MistMenu) == 0x140, "MistMenu size");

extern UI3DSceneManager*   g_uiSceneManager3230a00;                       // rva: 0x3230a00
extern BSFixedString       g_string3258450;                               // rva: 0x3258450, the model on the load screen
extern BSFixedString       g_string3258448;                               // rva: 0x3258448, the model of the logo
extern const char*         g_defaultText20bb730;                          // rva: 0x20bb730
extern const BSFixedString g_invMarkerName332fe68;                        // rva: 0x332fe68
extern bool                g_flag3257fe0;                                 // rva: 0x3257fe0
extern bool                g_flag3258428;                                 // rva: 0x3258428
extern Setting             g_iSizeW20d02b0;                               // rva: 0x20d02b0
extern Setting             g_iSizeH20d02c8;                               // rva: 0x20d02c8
extern Setting             g_bUserClosesLoadingMenu20bb410;               // rva: 0x20bb410
extern Setting             g_fUIAltLogoModel_TranslateX_G20bb488;         // rva: 0x20bb488
extern Setting             g_fUIAltLogoModel_TranslateY_G20bb4a0;         // rva: 0x20bb4a0
extern Setting             g_fUIAltLogoModel_TranslateZ_G20bb4b8;         // rva: 0x20bb4b8
extern Setting             g_fUIMistMenu_DefaultLogoNIFScale20bb710;      // rva: 0x20bb710
