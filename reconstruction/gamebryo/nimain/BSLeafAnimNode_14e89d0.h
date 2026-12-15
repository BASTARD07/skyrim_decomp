// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFadeNode, BSLeafAnimNode: EXE_RTTI
// NiPoint3, x, y, z, unk13C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSLeafAnimNode::OnVisible, BSFadeNode::ComputeFadeAlpha: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCullingProcess, CullCamera, FadeViewpoint, BSFadeNode::OnVisible, BSFadeNode::UpdateFadeLevel, g_fadeEnabled20d663c, g_fadeFrame20d6690: GUESS(low)
// NiPoint3::NiPoint3, unk00, unk08, unk20, unkAC, camera, fadeEnabled, position, distanceScale, a_process, a_flags, a_viewpoint, a_distance, a_screenSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08

    // Member-wise copy written out by hand (not in community source).
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}
};

struct FadeViewpoint
{
    NiPoint3 position;  // 00
    float distanceScale;  // 0C
};

struct CullCamera
{
    std::uint8_t unk00[0xA0];  // 00
    NiPoint3 position;  // A0
    std::uint8_t unkAC[0x184 - 0xAC];  // AC
    float distanceScale;  // 184
};
static_assert(offsetof(CullCamera, position) == 0xA0, "position offset");
static_assert(offsetof(CullCamera, distanceScale) == 0x184, "distanceScale offset");

struct NiCullingProcess
{
    std::uint8_t unk00[0x18];  // 00
    CullCamera* camera;  // 18
    std::uint8_t unk20[0x11C - 0x20];  // 20
    bool fadeEnabled;  // 11C
};
static_assert(offsetof(NiCullingProcess, camera) == 0x18, "camera offset");
static_assert(offsetof(NiCullingProcess, fadeEnabled) == 0x11C, "fadeEnabled offset");

extern bool g_fadeEnabled20d663c;
extern std::int32_t g_fadeFrame20d6690;

class BSFadeNode
{
public:
    virtual void OnVisible(NiCullingProcess* a_process, std::int32_t a_flags);  // slot not checked
    float ComputeFadeAlpha(const FadeViewpoint& a_viewpoint, float& a_distance);
    void UpdateFadeLevel(float a_screenSize);

    std::uint8_t unk08[0x13C - 0x08];  // 08
    std::int32_t unk13C;  // 13C
};
static_assert(offsetof(BSFadeNode, unk13C) == 0x13C, "unk13C offset");

class BSLeafAnimNode : public BSFadeNode
{
public:
    void OnVisible(NiCullingProcess* a_process, std::int32_t a_flags) override;
};
