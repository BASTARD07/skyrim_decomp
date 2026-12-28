// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; scrap-array allocator/base structure follows bscore/BSScrapArray.h.
// SPDX-License-Identifier: CC0-1.0
// Vec3_1241b70, PointNode_1241b70, QueryContext_1241b70, ScrapAllocator_1241b70, ArrayBase_1241b70, ScrapArray_1241b70, PathCollector_1241b70, Params_1241b70, Query_1241b70, g_scale_1241b70, Function1241b70: GUESS(low) STANDIN
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

struct Vec3_1241b70
{
    Vec3_1241b70 operator-(const Vec3_1241b70& a_rhs) const
    {
        return Vec3_1241b70{ x - a_rhs.x, y - a_rhs.y, z - a_rhs.z };
    }

    void Unitize()
    {
        float len = std::sqrt(y * y + x * x + z * z);
        if (len > 1e-6f) {
            float inv = 1.0f / len;
            x *= inv;
            y *= inv;
            z *= inv;
        } else {
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
        }
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_1241b70) == 0x0C, "Vec3_1241b70 size");

struct PointNode_1241b70
{
    std::uint8_t unk00[0x18];  // 00
    Vec3_1241b70 pos;          // 18
};
static_assert(offsetof(PointNode_1241b70, pos) == 0x18, "PointNode_1241b70::pos offset");

struct QueryContext_1241b70
{
    std::uint64_t unk00;  // 00
    void* unk08;          // 08
    std::uint64_t unk10;  // 10
    float param18;        // 18
    float param1C;        // 1C
};
static_assert(offsetof(QueryContext_1241b70, unk08) == 0x08, "QueryContext_1241b70::unk08 offset");
static_assert(offsetof(QueryContext_1241b70, param18) == 0x18, "QueryContext_1241b70::param18 offset");
static_assert(offsetof(QueryContext_1241b70, param1C) == 0x1C, "QueryContext_1241b70::param1C offset");

struct ScrapAllocator_1241b70
{
    void Deallocate();  // callee at 0xce11f0, declared only

    void* allocator;         // 00
    void* data;              // 08
    std::uint32_t capacity;  // 10
};
static_assert(sizeof(ScrapAllocator_1241b70) == 0x18, "ScrapAllocator_1241b70 size");

struct ArrayBase_1241b70
{
    ~ArrayBase_1241b70();  // callee at 0xce0ca0, declared only

    std::uint32_t size;  // 00
};
static_assert(sizeof(ArrayBase_1241b70) == 0x04, "ArrayBase_1241b70 size");

struct ScrapArray_1241b70 : public ScrapAllocator_1241b70, public ArrayBase_1241b70
{
    explicit ScrapArray_1241b70(std::uint32_t a_capacity);  // callee at 0x12436f0, declared only

    ~ScrapArray_1241b70()
    {
        if (data) {
            Deallocate();
            size = 0u;
        }
    }

    void InsertAt(std::uint32_t a_index, PointNode_1241b70* a_node);  // callee at 0x1244110, declared only
    void PushBack(PointNode_1241b70* a_node);                         // callee at 0x1243c90, declared only
    bool ValidatePath(void* a_unk08, const Vec3_1241b70* a_dir, float a_scaled, float a_param18);  // callee at 0x1243e70, declared only
};
static_assert(offsetof(ScrapArray_1241b70, size) == 0x18, "ScrapArray_1241b70::size offset");
static_assert(sizeof(ScrapArray_1241b70) == 0x20, "ScrapArray_1241b70 size");

extern float g_scale_1241b70;

struct PathCollector_1241b70 : public ScrapArray_1241b70
{
    PathCollector_1241b70(PointNode_1241b70* a_start, PointNode_1241b70* a_end, const Vec3_1241b70* a_dir,
        float a_param18, float a_param1C, void* a_unk08) :
        ScrapArray_1241b70(0x20u),
        start(a_start),
        end(a_end),
        dir(a_dir),
        param18(a_param18),
        scaled(g_scale_1241b70 * a_param1C),
        unk08(a_unk08)
    {
    }

    bool Finalize()
    {
        bool ok = (size != 0u);
        if (size != 0u) {
            InsertAt(0u, start);
            PushBack(end);
            ok = ValidatePath(unk08, dir, scaled, param18);
        }
        return ok;
    }

    PointNode_1241b70* start;  // 20
    PointNode_1241b70* end;    // 28
    const Vec3_1241b70* dir;   // 30
    float param18;             // 38
    float scaled;              // 3C
    void* unk08;               // 40
};
static_assert(offsetof(PathCollector_1241b70, start) == 0x20, "PathCollector_1241b70::start offset");
static_assert(offsetof(PathCollector_1241b70, unk08) == 0x40, "PathCollector_1241b70::unk08 offset");
static_assert(sizeof(PathCollector_1241b70) == 0x48, "PathCollector_1241b70 size");

struct Params_1241b70
{
    Params_1241b70() : vec18{ 0.0f, 0.0f, 0.0f } {}

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Vec3_1241b70 vec18;   // 18
};
static_assert(offsetof(Params_1241b70, vec18) == 0x18, "Params_1241b70::vec18 offset");
static_assert(sizeof(Params_1241b70) == 0x28, "Params_1241b70 size");

struct Query_1241b70
{
    void FindPath(bool* a_outFlag, PathCollector_1241b70* a_collector, Params_1241b70* a_params);  // callee at 0x1242250, declared only

    PointNode_1241b70* start;    // 00
    const Vec3_1241b70* endPos;  // 08
};
static_assert(sizeof(Query_1241b70) == 0x10, "Query_1241b70 size");

bool Function1241b70(QueryContext_1241b70* a_ctx, PointNode_1241b70* a_start, PointNode_1241b70* a_end);  // compared: 0x1241b70
