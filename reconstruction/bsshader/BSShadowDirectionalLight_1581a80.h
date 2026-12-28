// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the merged units the labels name; the pinned image listing; the FNV, Fallout 3 and Fallout 4 sibling members listed below, seen through the origin check after drafting).
// Code origin: declarations after the CrashLogger types, the community headers and the merged unit gamebryo/nimain/BSCompoundFrustum_ff8130.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CharmedBaryon/CommonLibSSE-NG@b93280e: NiPoint3::operator+, NiPoint3::operator-, NiPoint3::Length (src/RE/N/NiPoint3.cpp)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (reported by the origin check after drafting; the member here follows CommonLibSSE-NG or is a plain member-wise helper; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (reported by the origin check after drafting; the member here follows CommonLibSSE-NG or is a plain member-wise helper; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (reported by the origin check after drafting; the member here follows CommonLibSSE-NG or is a plain member-wise helper; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (reported by the origin check after drafting; the member here follows CommonLibSSE-NG or is a plain member-wise helper; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:103 resembles NiPoint3::operator+ (reported by the origin check after drafting; the member here follows CommonLibSSE-NG or is a plain member-wise helper; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (reported by the origin check after drafting; the member here follows CommonLibSSE-NG or is a plain member-wise helper; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (reported by the origin check after drafting; the member here follows CommonLibSSE-NG or is a plain member-wise helper; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (reported by the origin check after drafting; the member here follows CommonLibSSE-NG or is a plain member-wise helper; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:7 resembles NiPoint3::operator- (reported by the origin check after drafting; the member here follows CommonLibSSE-NG or is a plain member-wise helper; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectsunbeams.cpp:194 resembles NiPoint3::operator- (reported by the origin check after drafting; the member here follows CommonLibSSE-NG or is a plain member-wise helper; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:102 resembles NiPoint3::operator- (reported by the origin check after drafting; the member here follows CommonLibSSE-NG or is a plain member-wise helper; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespacemanager.cpp:71 resembles NiPoint3::Length (reported by the origin check after drafting; the member here follows CommonLibSSE-NG or is a plain member-wise helper; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:15186 resembles NiPoint3::Length (reported by the origin check after drafting; the member here follows CommonLibSSE-NG or is a plain member-wise helper; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:59 resembles NiPoint3::Length (reported by the origin check after drafting; the member here follows CommonLibSSE-NG or is a plain member-wise helper; CC0-1.0)
// BSShadowDirectionalLight, BuildCascadeCameraCullingPlanes, NiFrustumPlanes, NiPlane, NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// cullingPlanes, activePlanes, basePlaneStates, unk68, unk6C: CRASHLOGGER_PDB(59818@2026.10.24)
// normal, constant, x, y, z, NiPoint3::NiPoint3, NiPoint3::operator=, NiPoint3::operator+, NiPoint3::operator-, NiPoint3::Length: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPlane::NiPlane: GUESS(low); the three-point form is declared as in the merged unit of 0xff8130, the other takes a normal and a point as in the merged unit of 0xef74a0
// a_point0, a_point1, a_point2, a_normal, a_point: GUESS(low)
// a_planes, a_points, a_outline, a_outlineCount, a_lightDirection, a_origin, a_basePoint, kMaxEdgePlanes: GUESS(low); names chosen here
// a_rhs, a_x, a_y, a_z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cmath>
#include <cstdint>

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    NiPoint3 operator+(const NiPoint3& a_rhs) const { return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z); }
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }
    NiPoint3 operator-() const { return NiPoint3(-x, -y, -z); }

    float Length() const { return sqrtf(x * x + y * y + z * z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// A plane: its normal and its constant.
struct NiPlane
{
    NiPlane(const NiPoint3& a_point0, const NiPoint3& a_point1, const NiPoint3& a_point2);  // external: 0xef74f0
    NiPlane(const NiPoint3& a_normal, const NiPoint3& a_point);                             // external: 0xef74a0

    NiPoint3 normal;    // 00
    float    constant;  // 0C
};
static_assert(sizeof(NiPlane) == 0x10, "NiPlane size");

// The six planes of a frustum, with one bit for each plane that takes part in a test.
struct NiFrustumPlanes
{
    NiPlane       cullingPlanes[6];  // 00
    std::uint32_t activePlanes;      // 60
    std::uint32_t basePlaneStates;   // 64
    std::uint32_t unk68;             // 68
    std::uint32_t unk6C;             // 6C
};
static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes size");

class BSShadowDirectionalLight
{
public:
    // One of the six culling planes is kept for the plane that faces the light.
    static constexpr std::uint32_t kMaxEdgePlanes = 5;

    void BuildCascadeCameraCullingPlanes(NiFrustumPlanes& a_planes, const NiPoint3* a_points, const std::uint32_t* a_outline, std::uint32_t a_outlineCount, const NiPoint3& a_lightDirection, const NiPoint3& a_origin, std::uint32_t a_basePoint);  // compared: 0x1581a80
};
