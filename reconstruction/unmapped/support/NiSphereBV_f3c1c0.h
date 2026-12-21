// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiSphereBV: CRASHLOGGER_PDB(59818@2026.10.24)
// Func7_140CA55F0, SpherePool_f3c1c0, SphereVec3_f3c1c0, g_spherePool_f3c1c0, g_spherePoolHandle_f3c1c0, g_defaultCenter_f3c1c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SpherePool_f3c1c0
{
    void RegisterHandle(std::uint32_t* a_handle);                                        // 0xcde810
    void* Reserve(std::size_t a_size, std::uint32_t a_alignment, std::uint32_t a_flags); // 0xcde250
};

extern SpherePool_f3c1c0 g_spherePool_f3c1c0;  // rva: 0x369a810
extern std::uint32_t g_spherePoolHandle_f3c1c0;  // rva: 0x369ac98

struct SphereVec3_f3c1c0
{
    SphereVec3_f3c1c0();
    float x;  // 0x00
    float y;  // 0x04
    float z;  // 0x08
};
static_assert(sizeof(SphereVec3_f3c1c0) == 0x0C, "SphereVec3_f3c1c0 size");

extern float g_defaultCenterX_f3c1c0;  // rva: 0x331c458
extern float g_defaultCenterY_f3c1c0;  // rva: 0x331c45c
extern float g_defaultCenterZ_f3c1c0;  // rva: 0x331c460

inline SphereVec3_f3c1c0::SphereVec3_f3c1c0()
    : x(g_defaultCenterX_f3c1c0)
    , y(g_defaultCenterY_f3c1c0)
    , z(g_defaultCenterZ_f3c1c0)
{
}

class NiSphereBV
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_spherePoolHandle_f3c1c0 != 2) {
            g_spherePool_f3c1c0.RegisterHandle(&g_spherePoolHandle_f3c1c0);
        }
        return g_spherePool_f3c1c0.Reserve(a_size, 0, 0);
    }

    static void operator delete(void* a_ptr);

    virtual ~NiSphereBV();  // 0x00

    NiSphereBV()
        : radius(0.0f)
    {
    }

    NiSphereBV* Func7_140CA55F0();  // compared: 0xf3c1c0

    SphereVec3_f3c1c0 center;  // 0x08
    float radius;              // 0x14
};
static_assert(sizeof(NiSphereBV) == 0x18, "NiSphereBV size");
