// Source exposure: mixed (pinned image listing, community and sibling declarations, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLight, BSLight::~BSLight, BSLight::Unk_02, BSLight::Unk_03, light, lodDimmer, portalStrict, objectNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// frustumCull, portalStrict, lodFade: CRASHLOGGER_PDB(59818@2026.10.24)
// unk44, unk46: GUESS(low); fields read by the shadow passes
#pragma once

#include <cstdint>
#include "NiLight_1581e90.h"

class BSCullingProcess;
class BSLensFlareRenderData;
class NiCamera;
struct BSPortalGraph;

class BSLight : public NiRefCounted
{
public:
    ~BSLight() override;  // 00
    virtual bool Unk_02(NiLight* a_light);  // 02
    virtual bool Unk_03();  // 03

    BSLight();
    static void* operator new(std::size_t a_size) throw() { return AllocateGameObject(a_size); }

    void ClearGeometryList();
    void AttachObject(NiAVObject* a_object, bool a_arg2, bool a_arg3);
    void UpdateLODFadeAndCull(NiCamera* a_camera);
    void SetLight(NiLight* a_light);
    void ReleasePortalGraph();
    float GetLuminanceAtPoint(const NiPoint3& a_point, NiLight* a_ignore);
    bool Function1577a10(NiCamera* a_camera, NiCamera* a_lightCamera);

    std::uint8_t unknown010[0x4];
    float lodDimmer;  // 14
    std::uint8_t unknown018[0x2C];
    std::uint8_t unk44;  // 44
    std::uint8_t unknown045;
    std::uint8_t unk46;  // 46
    bool portalStrict;  // 47
    NiLight* light;  // 48
    NiPoint3 position;  // 50
    std::uint32_t frustumCull;  // 5C
    std::uint8_t unknown060[3];
    bool lodFade;  // 63
    std::uint8_t unknown064[0xD0 - 0x64];
    std::uint8_t unk0D0;  // D0
    std::uint8_t unknown0D1[0x120 - 0xD1];
    BSPortalGraph* portalGraph;  // 120
    BSCullingProcess* cullingProcess;  // 128
    NiAVObject* objectNode;  // 130
    BSLensFlareRenderData* lensFlareData;  // 138
};
static_assert(sizeof(BSLight) == 0x140, "BSLight size");
