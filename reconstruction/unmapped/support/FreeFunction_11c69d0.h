// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function11c69d0, Vec3_11c69d0, PathingLocation_11c69d0, PathNode_11c69d0, PathOwner_11c69d0, ScoredItem_11c69d0, ScoredItemArray_11c69d0, PathBuilder_11c69d0, g_zeroPoint_11c69d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_11c69d0
{
    Vec3_11c69d0() = default;
    Vec3_11c69d0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Vec3_11c69d0(const Vec3_11c69d0& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08

    Vec3_11c69d0& operator=(const Vec3_11c69d0& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    Vec3_11c69d0 operator-(const Vec3_11c69d0& a_rhs) const
    {
        return Vec3_11c69d0(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z);
    }
};
static_assert(sizeof(Vec3_11c69d0) == 0x0C, "Vec3_11c69d0 size");

extern const Vec3_11c69d0 g_zeroPoint_11c69d0;  // data at 0x331c458

struct ScoredItem_11c69d0
{
    void*         navMesh;   // 00
    std::uint16_t triangle;  // 08
    std::uint16_t unk0A;     // 0A
    std::uint32_t unk0C;     // 0C
    Vec3_11c69d0  point;     // 10
    std::uint32_t unk1C;     // 1C
    Vec3_11c69d0  tangent;   // 20
    float         scale;     // 2C
    float         score;     // 30
    std::uint32_t unk34;     // 34
};
static_assert(sizeof(ScoredItem_11c69d0) == 0x38, "ScoredItem_11c69d0 size");

struct PathingLocation_11c69d0
{
    PathingLocation_11c69d0(const PathingLocation_11c69d0& a_other);  // callee at 0x11b6600
    ~PathingLocation_11c69d0();                                       // callee at 0x11b6ab0

    bool HasNavMeshData() const;                                       // callee at 0x11b7080
    void ResolveNavMesh();                                             // callee at 0x11b70b0
    bool GetTrianglePoint(ScoredItem_11c69d0& a_out) const;            // callee at 0x11b6fc0

    Vec3_11c69d0  position;  // 00
    std::uint32_t unk0C;     // 0C
    void*         unk10;     // 10
    void*         unk18;     // 18
    void*         unk20;     // 20
    std::uint16_t triangle;  // 28
    std::uint8_t  unk2A[6];  // 2A
};
static_assert(sizeof(PathingLocation_11c69d0) == 0x30, "PathingLocation_11c69d0 size");

struct PathNode_11c69d0
{
    PathingLocation_11c69d0 location;  // 00
    std::uint64_t           unk30;     // 30
    Vec3_11c69d0            tangent;   // 38
    std::uint32_t           unk44;     // 44
};
static_assert(sizeof(PathNode_11c69d0) == 0x48, "PathNode_11c69d0 size");

struct PathNodeArray_11c69d0
{
    PathNode_11c69d0*       data() { return static_cast<PathNode_11c69d0*>(_data); }
    const PathNode_11c69d0* data() const { return static_cast<const PathNode_11c69d0*>(_data); }
    const PathNode_11c69d0& operator[](std::uint32_t a_index) const { return data()[a_index]; }

    void* _data;  // 00
};

struct PathOwner_11c69d0
{
    std::uint8_t          unk00[0x90];  // 00
    PathNodeArray_11c69d0 nodes;        // 90
};
static_assert(offsetof(PathOwner_11c69d0, nodes) == 0x90, "PathOwner_11c69d0::nodes offset");

struct ScoredItemArray_11c69d0
{
    void Resize(std::uint32_t a_count);  // callee at 0x11c7770

    ScoredItem_11c69d0* data() const { return static_cast<ScoredItem_11c69d0*>(_data); }
    ScoredItem_11c69d0& operator[](std::uint32_t a_index) { return data()[a_index]; }

    void* allocator;  // 00
    void* _data;      // 08
};
static_assert(offsetof(ScoredItemArray_11c69d0, _data) == 0x08, "ScoredItemArray_11c69d0::_data offset");

struct PathBuilder_11c69d0
{
    void*             unk00;       // 00
    PathOwner_11c69d0* owner;      // 08
    std::uint32_t     nodeCount;   // 10
    std::uint32_t     segCount;    // 14
};
static_assert(offsetof(PathBuilder_11c69d0, segCount) == 0x14, "PathBuilder_11c69d0::segCount offset");

bool Function11c69d0(PathBuilder_11c69d0* a_self, ScoredItemArray_11c69d0* a_items);
