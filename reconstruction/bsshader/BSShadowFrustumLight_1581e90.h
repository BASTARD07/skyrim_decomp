// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// BSShadowFrustumLight: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShadowParabolicLight: GUESS(low); the parabolic shadow pass
#pragma once

#include <cstdint>

struct CullRoot;

class BSShadowFrustumLight : public BSShadowLight
{
public:
    ~BSShadowFrustumLight() override;  // 00
    void Accumulate(const std::uint32_t* a_cascade, std::uint32_t a_count);
    void Render(std::uint32_t* a_arg);
    void SetLight(NiLight* a_light);
    BSShadowFrustumLight(float a_fov, float a_arg2, float a_nearPlane, float a_farPlane);
    BSShadowFrustumLight(float a_fovX, float a_fovY, float a_arg3, float a_nearPlane, float a_farPlane);
    bool UpdateCamera(NiCamera* a_camera);

    float unk560;  // 560
    float unk564;  // 564
    float unk568;  // 568
    float unk56C;  // 56C
    float unk570;  // 570
    std::uint8_t unknown574[0x578 - 0x574];
};
static_assert(sizeof(BSShadowFrustumLight) == 0x578, "BSShadowFrustumLight size");

class BSShadowParabolicLight : public BSShadowLight
{
public:
    ~BSShadowParabolicLight() override;  // 00
    explicit BSShadowParabolicLight(bool a_dual);
    void Render(void* a_arg);
    bool UpdateCamera(NiCamera* a_camera);
    void Accumulate(std::uint32_t* a_cascade, std::uint32_t a_count, CullRoot* a_root);
    // noinline: the engine calls this out of line from Render
    __declspec(noinline) void RenderCascade(ShadowmapDescriptor* a_descriptor, void* a_arg, std::uint32_t a_flags);
};
