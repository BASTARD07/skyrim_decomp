// Source exposure: mixed (pinned image listing, community and sibling declarations, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShadowSceneNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// activeLights, shadowCasterLights, sceneGraphIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// queue arrays, padding: GUESS(low); shapes measured from the listing
// BSCompoundFrustum, BSPortal: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcessQueuedLights: GUESS(low); the queue processing entry point
#pragma once

#include <cstdint>
#include "declarations/NiNode.h"
#include "CullBound_10dfb0.h"

class BSCompoundFrustum;
class BSGeometryListCullingProcess;
class FocusFrustum;
struct BSPortal;

class ShadowSceneNode : public NiNode
{
public:
    ~ShadowSceneNode() override;
    void ClearShadowCasterArray();
    BSShadowLight* GetShadowCasterLightArrayEntry(std::uint32_t a_index);
    BSLight* GetActiveLightAt(std::uint32_t a_index);
    BSLight* GetShadowCasterLightByIndex(std::uint32_t a_index);
    // noinline: the engine calls this out of line from its callers
    __declspec(noinline) BSLight* FindActiveLight(NiLight* a_light);
    BSLight* FindQueuedAddLight(NiLight* a_light);
    std::uint16_t CountLitShadowLights();
    BSLight* AddLight(NiLight* a_light, bool a_flag);
    void AddLight(BSLight* a_light);
    BSLight* AddLight(NiLight* a_light, LIGHT_CREATE_PARAMS* a_params);
    std::uint32_t AddLightsBelow(NiNode* a_node, float a_radius);
    void ClearLights_Flagged(bool a_clear, bool a_keepArrays);
    // noinline: the engine calls this out of line from its callers
    __declspec(noinline) void ClearLightArrays();
    void RemoveLightByNode(NiLight* a_light);
    // noinline: the engine calls this out of line from its callers
    __declspec(noinline) void QueueLightAdd(const NiPointer<BSLight>& a_light);
    // noinline: the engine calls this out of line from its callers, which tail-call it
    __declspec(noinline) void QueueLightRemove(BSLight* a_light);
    void TryQueueLightRemove(NiLight* a_light);
    void AttachObject(NiAVObject* a_object);
    void ClearShadowLightShadowmaps();
    void UnlinkLightFromPortalGraph(NiAVObject* a_object);
    void UnlinkChildLights(NiNode* a_node);
    void CollectLightingShaderGeometry(void* a_visitor);
    void CollectLitGeometry();
    void TestCachedAABBVisibility(CullBound* a_bound, const void* a_box, PortalCullContext* a_context);
    // noinline: the engine calls this out of line from its callers
    __declspec(noinline) void EnableLight(BSLight* a_light);
    void AttachShadowLight(BSLight* a_light, ShadowLightTail* a_tail, bool a_focus);
    void AccumulateLights(BSLight* a_light, std::uint32_t a_arg, bool a_focus);
    void UpdateLightList(BSTArray<NiPointer<BSLight>>* a_lights, NiCamera* a_camera);
    void UpdateOcclusionPlaneVisibility(NiCamera* a_camera);
    float GetLuminanceAtPoint(const NiPoint3& a_point, std::uint32_t& a_lightCount, float& a_ambient, float& a_diffuse, NiLight* a_ignore, std::uint32_t a_shadowMask);
    void BeginShadowFrame(ShadowFrameSource* a_source);
    void* FillShadowScratch(int a_value);
    void ReplaceShadowCasters(BSShadowLight* a_light, std::uint32_t a_start, std::uint32_t a_count);
    void UpdateActiveLightsLODFadeAndCull(NiCamera* a_camera);
    void QueueLightRemoveByNode(NiLight* a_light);
    void QueueLightRemoveUnscoped(BSLight* a_light);
    void AttachSceneObjectsToLight(BSLight* a_light);
    void SetLightNodeFlags(NiNode* a_node, bool a_set, bool a_remove);
    void TestGeometryVisibility(CullGeometryView* a_object, const void* a_box, PortalCullContext* a_context);
    void SetFocusFrustum(FocusFrustum* a_frustum);
    void SetCloudLight(NiLight* a_light);
    void SetSunLight(NiLight* a_light);
    void AttachObjectToList(NiAVObject* a_object, bool a_secondary);
    void UpdateAlwaysRenderObject(NiAVObject* a_object, bool a_notify, bool a_add);
    void ProcessQueuedLights(BSGeometryListCullingProcess* a_process);
    BSCompoundFrustum* BuildSharedCompoundFrustum(BSCullingProcess* a_process, BSPortal* a_portal);
    BSLight* AddOrUpdateActiveLight(BSLight* a_light);
    void UnlinkLight(const NiPointer<BSLight>& a_light);

    std::uint8_t unknown128[8];
    BSTArray<NiPointer<BSLight>> activeLights;  // 130
    BSTArray<NiPointer<BSLight>> shadowLights;  // 148
    BSTArray<NiPointer<BSLight>> queuedAdd;  // 160
    BSTArray<NiPointer<BSLight>> queuedRemove;  // 178
    ShadowLightArray lightQueueRemove;  // 190
    BSSpinLock lightQueueLock;  // 1A8
    ShadowObjectArray alwaysRenderObjects;  // 1B0
    ShadowObjectArray particleNodes;  // 1C8
    ShadowObjectArray attachedNodes;  // 1E0
    BSSpinLock objectListLock;  // 1F8
    BSLight* sunLight;  // 200
    BSLight* cloudLight;  // 208
    BSShadowDirectionalLight* shadowDirLight;  // 210
    std::uint8_t sceneGraphIndex;  // 218
    std::uint8_t unknown219[0x220 - 0x219];
    NiPointer<FocusFrustum> focusFrustum;  // 220
    BSPortalGraph* portalGraph;  // 228
    BSTArray<BSShadowLight*> shadowCasterLights;  // 230
    std::uint8_t unknown248[0x300 - 0x248];
    bool allowLightRemoveQueues;  // 300
    std::uint8_t unknown301[0x308 - 0x301];
};
static_assert(sizeof(ShadowSceneNode) == 0x308, "ShadowSceneNode size");
