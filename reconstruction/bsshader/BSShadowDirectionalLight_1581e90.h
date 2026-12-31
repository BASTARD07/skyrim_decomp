// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// BSShadowDirectionalLight: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class BSShadowDirectionalLight : public BSShadowLight
{
public:
    ~BSShadowDirectionalLight() override;  // 00
    void DirShadowLightCulling(void** a_volumes, BSTArray<NiPointer<NiAVObject>>* a_objects);
    void Accumulate(const std::uint32_t* a_cascade);
    void Render(std::uint32_t* a_arg);
    void ReturnShadowmaps();
    void SetupFocusShadowAccumulators();
    void TransformClipSpacePlanes(const void* a_arg1, const void* a_arg2);
    void UpdateSunDirection(NiPoint3* a_out);

    NiPoint3 sunDirection;  // 560
    std::uint8_t unknown56C[0x578 - 0x56C];
    NiPointer<NiCamera> cascadeCamera;  // 578
    BSTArray<BSCullingProcess*> cullingProcesses;  // 580
    std::uint8_t unknown598[0x5B0 - 0x598];
    float sunDirectionTime;  // 5B0
    std::uint32_t sunDirectionMode;  // 5B4
};
