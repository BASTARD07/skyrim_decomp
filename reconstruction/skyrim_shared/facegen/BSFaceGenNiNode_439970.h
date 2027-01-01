// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; run-time type names; the pinned image listing; the sources of the included headers, labelled there).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_5_f2_mnipoint3math-nipoint3ops.cpp:395
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenninode.cpp:1682 (the steps that the first one lacks)
// Adapted bodies: BSFaceGenNiNode::{UpdateAllChildrenMorphData, GetForceMorphUpdates, SetFlag} from the cited siblings (CC0-1.0); BSFaceGenNiNode::ApplyWeight from the merged BSFaceGenNiNode_43a110.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGeometry, BSTriShape, BSFaceGenKeyframeMultiple, BSFaceGenAnimationData, BSFaceGenManager, UI, BSFaceGenNiNode, BSShaderProperty, NiProperty, NiSkinInstance, Actor, modelBound, skinInstance, triangleCount, vertexCount, values, count, GameIsPaused, numPausesGame, baseRotation, animationData, lastTime, unk0E0, unk120, unk160, unk1A0, unk216, unk219, a_timer, a_resetExpression, a_resetModifierAndPhoneme, a_resetCustom, a_closeEyes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFaceGenAnimationData::Reset, alphaProperty, shaderProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFaceGenMorphDataHead, BSFaceGenUtils, BSFaceGenUtils::GetFaceGenMorphDataHead, RefreshMeshFromBaseMorphExtraData, GetCameraPosition, FaceGenUpdateData, Update, GetForceBaseMorphs, GetDisableMorphUpdates, GetForceMorphUpdates, GetAnimationUpdate, GetSelectiveUpdate, UpdateAllChildrenMorphData, UpdateMorphing: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFaceGenMorphData: EXE_RTTI STANDIN; partial view
// FaceNodeFlags, kForceBaseMorph, kAnimationUpdate, kApplyRotationToParent, kInDialogue, kDisableMorphUpdates, kForceMorphUpdates, NiGeometryDataIterator, GetShaderProperty, mustUpdate, changedLastUpdate, GetInDialogue, GetApplyRotationToParent, g_fLodDistance20b06c8, g_fTalkingDistance20b06e0: GUESS(low); shortened or respelled names of the f4_decomp sibling
// ApplyFacialPhonemes, ApplyFacialExpressions, ApplyFacialModifiers, ApplyFacialCustomMorphs, UpdateEyeTracking, shouldHeadTrack, modifier, custom: GUESS(low); shortened or respelled names of the fnv_decomp sibling
// GetDead, dead, expression, phoneme: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// GetValue, WeightGroup, kPhoneme, kExpression, kCustom, kPhonemeCount, kExpressionCount, ApplyWeight, isExpression, limit, frame, weight, Function438370, GetMaxActorsWithMorphs, maxActorsWithMorphs, SetFlag, actorHandle, faceFlags, faceFlags2, currentPosition, stride, compressed, shape, iterator, morph, baseApplied, g_faceGenManager219e5e0, g_ui219e5c0, g_string31e76a8, margin, unk00, unk000, unk138, unk14C, unk1C: GUESS(low)
// a_group, a_index, a_shape, a_weight, a_seconds, a_blink, a_headNode, a_flag, a_value, a_morph, a_updateData, a_mesh, a_changed: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bsmain/Setting_116fda0.h"
#include "gamebryo/nimain/NiAVObject_193770.h"
#include "skyrim_shared/refs/BSPointerHandle_2e7400.h"

class Actor;
class BSShaderProperty;
class NiProperty;
class NiSkinInstance;

// Partial view: a scene object with a mesh.
class BSGeometry : public NiAVObject
{
public:
    BSShaderProperty* GetShaderProperty() const;

    std::uint8_t                modelBound[0x10];  // 110
    NiPointer<NiProperty>       alphaProperty;     // 120
    NiPointer<BSShaderProperty> shaderProperty;    // 128
    NiPointer<NiSkinInstance>   skinInstance;      // 130
    std::uint64_t               unk138[4];         // 138
};
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry size");

// Partial view: a mesh made of triangles.
class BSTriShape : public BSGeometry
{
public:
    std::uint16_t triangleCount;  // 158
    std::uint16_t vertexCount;    // 15A
};
static_assert(offsetof(BSTriShape, vertexCount) == 0x15A, "BSTriShape::vertexCount offset");

// The morphs of a mesh.
class BSFaceGenMorphData : public NiRefObject
{
};

// The morphs of a head mesh. Partial view.
class BSFaceGenMorphDataHead : public BSFaceGenMorphData
{
public:
    void Function438370(std::uint32_t a_group, std::uint32_t a_index, BSTriShape* a_shape, float a_weight);  // callee at 0x438370
};

namespace BSFaceGenUtils
{
    // The merged gamebryo/nimain/BSDynamicTriShape_43b2e0.h declares this address with a second parameter, a name; the merged
    // BSFaceGenNiNode_43a220.h with the shape alone, as here.
    BSFaceGenMorphDataHead* GetFaceGenMorphDataHead(BSTriShape* a_shape);  // callee at 0x43b2e0
}

// Partial view: a list of facial values. What its base holds is part of unk00.
class BSFaceGenKeyframeMultiple
{
public:
    // The value of one place, or nothing when the list is shorter.
    float GetValue(std::uint32_t a_index) const { return a_index < count ? values[a_index] : 0.0f; }

    std::uint8_t  unk00[0x10];  // 00
    float*        values;       // 10
    std::uint32_t count;        // 18
    std::uint32_t unk1C;        // 1C
};
static_assert(sizeof(BSFaceGenKeyframeMultiple) == 0x20, "BSFaceGenKeyframeMultiple size");

// Partial view: what the face of an actor does now. What its base holds is part of unk000.
class BSFaceGenAnimationData
{
public:
    void Reset(float a_timer, bool a_resetExpression, bool a_resetModifierAndPhoneme, bool a_resetCustom, bool a_closeEyes);  // callee at 0x4241d0
    bool Update(float a_seconds, bool a_blink);                        // callee at 0x424ae0
    bool UpdateEyeTracking(float a_seconds, NiAVObject* a_headNode);  // callee at 0x4256e0

    bool GetDead() const { return dead; }

    std::uint8_t              unk000[0xC0];  // 000
    BSFaceGenKeyframeMultiple expression;    // 0C0; the values that are shown now
    std::uint8_t              unk0E0[0x20];  // 0E0
    BSFaceGenKeyframeMultiple modifier;      // 100
    std::uint8_t              unk120[0x20];  // 120
    BSFaceGenKeyframeMultiple phoneme;       // 140
    std::uint8_t              unk160[0x20];  // 160
    BSFaceGenKeyframeMultiple custom;        // 180
    std::uint8_t              unk1A0[0x75];  // 1A0
    bool                      shouldHeadTrack;    // 215
    bool                      unk216;             // 216
    bool                      changedLastUpdate;  // 217
    bool                      mustUpdate;         // 218
    bool                      unk219;             // 219
    bool                      dead;               // 21A
};
static_assert(offsetof(BSFaceGenAnimationData, dead) == 0x21A, "BSFaceGenAnimationData::dead offset");

// Partial view: loads face models and changes faces with them.
class BSFaceGenManager
{
public:
    std::uint32_t GetMaxActorsWithMorphs() const { return maxActorsWithMorphs; }

    std::uint32_t unk00;                 // 00
    std::uint32_t maxActorsWithMorphs;  // 04; guess: only so many of the nearest actors get their faces moved

    void            RefreshMeshFromBaseMorphExtraData(BSTriShape* a_shape);  // callee at 0x432840
    const NiPoint3& GetCameraPosition() const;                               // callee at 0x432b70
};

// Partial view: the menus of the game.
class UI
{
public:
    bool GameIsPaused() const { return numPausesGame > 0; }

    std::uint8_t  unk000[0x160];  // 000
    std::uint32_t numPausesGame;  // 160
};
static_assert(offsetof(UI, numPausesGame) == 0x160, "UI::numPausesGame offset");

extern BSFaceGenManager* g_faceGenManager219e5e0;           // rva: 0x219e5e0
extern UI*               g_ui219e5c0;                       // rva: 0x219e5c0
extern Setting           g_fLodDistance20b06c8;             // rva: 0x20b06c8
extern Setting           g_fTalkingDistance20b06e0;         // rva: 0x20b06e0
extern BSFixedString     g_string31e76a8;                   // rva: 0x31e76a8; the name of the extra data with the unchanged shape

// A place in the vertices of a mesh.
struct NiGeometryDataIterator
{
    void*        currentPosition{ nullptr };  // 00
    std::int64_t stride{ 0 };                 // 08
    bool         compressed{ false };         // 10
};

// The mesh that is being changed.
struct FaceGenUpdateData
{
    BSTriShape*             shape;        // 00
    NiGeometryDataIterator  iterator;     // 08
    BSFaceGenMorphDataHead* morph;        // 20
    std::uint32_t           vertexCount;  // 28
    bool                    baseApplied;  // 2C
};
static_assert(sizeof(FaceGenUpdateData) == 0x30, "FaceGenUpdateData size");

// The node above the parts of a face.
class BSFaceGenNiNode : public NiNode
{
public:
    enum FaceNodeFlags : std::uint16_t
    {
        kForceBaseMorph = 1 << 0,
        kAnimationUpdate = 1 << 2,
        kApplyRotationToParent = 1 << 4,
        kInDialogue = 1 << 6,
        kDisableMorphUpdates = 1 << 7,
        kForceMorphUpdates = 1 << 8
    };

    // The lists of facial values.
    enum class WeightGroup : std::uint32_t
    {
        kPhoneme = 0,
        kExpression = 1,
        kCustom = 3
    };

    static constexpr std::int32_t kPhonemeCount = 16;
    static constexpr std::int32_t kExpressionCount = 17;

    bool GetForceBaseMorphs() const { return faceFlags & kForceBaseMorph; }
    bool GetInDialogue() const { return faceFlags & kInDialogue; }
    bool GetDisableMorphUpdates() const { return faceFlags & kDisableMorphUpdates; }
    bool GetForceMorphUpdates() const { return faceFlags & kForceMorphUpdates; }
    bool GetAnimationUpdate() const { return faceFlags & kAnimationUpdate; }
    bool GetApplyRotationToParent() const { return faceFlags & kApplyRotationToParent; }
    bool GetSelectiveUpdate() const { return (flags >> 1) & 1; }

    void SetFlag(FaceNodeFlags a_flag, bool a_value)
    {
        if (a_value) {
            faceFlags |= a_flag;
        } else {
            faceFlags &= ~a_flag;
        }
    }

    // Bends the mesh by one value of a list, if the value counts. The mesh and the list can have different lengths.
    void ApplyWeight(BSTriShape* a_shape, BSFaceGenMorphDataHead* a_morph, WeightGroup a_group, std::int32_t a_index)
    {
        const bool         isExpression = a_group == WeightGroup::kExpression;
        const std::int32_t limit = isExpression ? kExpressionCount : kPhonemeCount;
        if (a_index >= limit) {
            return;
        }
        const BSFaceGenKeyframeMultiple& frame = isExpression ? animationData->expression : animationData->phoneme;
        if (static_cast<std::uint32_t>(a_index) < frame.count) {
            const float weight = frame.values[a_index];
            if (weight > 0.0f && !(weight > 1.0f)) {
                a_morph->Function438370(static_cast<std::uint32_t>(a_group), a_index, a_shape, weight);
            }
        }
    }

    void ApplyFacialPhonemes(BSTriShape* a_shape, BSFaceGenMorphDataHead* a_morph)
    {
        for (std::int32_t i = 0; i < kPhonemeCount; ++i) {
            ApplyWeight(a_shape, a_morph, WeightGroup::kPhoneme, i);
        }
    }

    void ApplyFacialExpressions(BSTriShape* a_shape, BSFaceGenMorphDataHead* a_morph)
    {
        for (std::int32_t i = 0; i < kExpressionCount; ++i) {
            ApplyWeight(a_shape, a_morph, WeightGroup::kExpression, i);
        }
    }

    void ApplyFacialModifiers(FaceGenUpdateData& a_mesh);  // callee at 0x439ea0

    void ApplyFacialCustomMorphs(BSTriShape* a_shape, BSFaceGenMorphDataHead* a_morph)
    {
        const BSFaceGenKeyframeMultiple& frame = animationData->custom;
        if (frame.count > 0) {
            const float weight = frame.values[0];
            if (weight > 0.0f && !(weight > 1.0f)) {
                a_morph->Function438370(static_cast<std::uint32_t>(WeightGroup::kCustom), 0, a_shape, weight);
            }
        }
    }

    void UpdateAllChildrenMorphData(bool a_changed);  // compared: 0x439970
    void UpdateMorphing(NiUpdateData& a_updateData);         // compared: 0x43a4e0

    NiMatrix3                         baseRotation;   // 128
    std::uint32_t                     unk14C;         // 14C
    NiPointer<BSFaceGenAnimationData> animationData;  // 150
    float                             lastTime;       // 158
    BSPointerHandle<Actor>            actorHandle;    // 15C
    std::uint16_t                     faceFlags;      // 160
    std::uint16_t                     faceFlags2;     // 162
};
static_assert(offsetof(BSFaceGenNiNode, animationData) == 0x150, "BSFaceGenNiNode::animationData offset");
static_assert(offsetof(BSFaceGenNiNode, faceFlags) == 0x160, "BSFaceGenNiNode::faceFlags offset");
