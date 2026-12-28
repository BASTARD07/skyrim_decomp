// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Point2_e879d0, VertexDist_e879d0, SourceStorage_e879d0, PathSlice_e879d0, VertexArray_e879d0, VertexSequence_e879d0, Stroker_e879d0, Functione879d0, x, y, dist, CalcDistance, unk00, pages20, source00, count08, start0C, size00, pageCount08, pageCap10, pages18, AllocPage_e82700, Close_e823a0, Clear, RemoveLast, PushBack, Add, closed20, unk00_30, vertices30, unk58, unk78, GenerateStroke_e8b1c0, a_x, a_y, a_other, a_pageIndex, a_closed, a_index, a_val, a_self, a_path: GUESS(low) STANDIN
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

struct Point2_e879d0
{
    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(Point2_e879d0) == 0x08, "Point2_e879d0 size");

struct VertexDist_e879d0
{
    VertexDist_e879d0(float a_x, float a_y) : x(a_x), y(a_y), dist(0.0f) {}

    bool CalcDistance(const VertexDist_e879d0& a_other)
    {
        const float dx = a_other.x - x;
        const float dy = a_other.y - y;
        dist = static_cast<float>(std::sqrt(static_cast<double>(dx * dx + dy * dy)));
        return dist > 0.0001f;
    }

    float x;     // 00
    float y;     // 04
    float dist;  // 08
};
static_assert(offsetof(VertexDist_e879d0, dist) == 0x08, "VertexDist_e879d0::dist offset");
static_assert(sizeof(VertexDist_e879d0) == 0x0C, "VertexDist_e879d0 size");

struct SourceStorage_e879d0
{
    std::uint8_t    unk00[0x20];  // 00
    Point2_e879d0** pages20;      // 20
};
static_assert(offsetof(SourceStorage_e879d0, pages20) == 0x20, "SourceStorage_e879d0::pages20 offset");

struct PathSlice_e879d0
{
    SourceStorage_e879d0* source00;  // 00
    std::uint32_t         count08;   // 08
    std::uint32_t         start0C;   // 0C
};
static_assert(offsetof(PathSlice_e879d0, count08) == 0x08, "PathSlice_e879d0::count08 offset");
static_assert(offsetof(PathSlice_e879d0, start0C) == 0x0C, "PathSlice_e879d0::start0C offset");

struct VertexArray_e879d0
{
    void AllocPage_e82700(std::size_t a_pageIndex);  // callee at 0xe82700
    void Close_e823a0(bool a_closed);                // callee at 0xe823a0

    VertexDist_e879d0& operator[](std::size_t a_index)
    {
        return pages18[a_index >> 6][a_index & 0x3Fu];
    }

    void Clear()
    {
        size00 = 0;
    }

    void RemoveLast()
    {
        if (size00 != 0) {
            --size00;
        }
    }

    void PushBack(const VertexDist_e879d0& a_val)
    {
        const std::size_t pageIdx = size00 >> 6;
        if (pageIdx >= pageCount08) {
            AllocPage_e82700(pageIdx);
        }
        pages18[pageIdx][size00 & 0x3Fu] = a_val;
        ++size00;
    }

    void Add(const VertexDist_e879d0& a_val)
    {
        if (size00 > 1) {
            if (!(*this)[size00 - 2].CalcDistance((*this)[size00 - 1])) {
                RemoveLast();
            }
        }
        PushBack(a_val);
    }

    std::size_t         size00;       // 00
    std::size_t         pageCount08;  // 08
    std::size_t         pageCap10;    // 10
    VertexDist_e879d0** pages18;      // 18
};
static_assert(offsetof(VertexArray_e879d0, pageCount08) == 0x08, "VertexArray_e879d0::pageCount08 offset");
static_assert(offsetof(VertexArray_e879d0, pages18) == 0x18, "VertexArray_e879d0::pages18 offset");
static_assert(sizeof(VertexArray_e879d0) == 0x20, "VertexArray_e879d0 size");

struct VertexSequence_e879d0 : public VertexArray_e879d0
{
    void Clear()
    {
        VertexArray_e879d0::Clear();
        closed20 = false;
    }

    bool closed20;  // 20
};
static_assert(offsetof(VertexSequence_e879d0, closed20) == 0x20, "VertexSequence_e879d0::closed20 offset");
static_assert(sizeof(VertexSequence_e879d0) == 0x28, "VertexSequence_e879d0 size");

struct Stroker_e879d0
{
    void GenerateStroke_e8b1c0();  // callee at 0xe8b1c0

    std::uint8_t          unk00_30[0x30];  // 00
    VertexSequence_e879d0 vertices30;      // 30
    VertexArray_e879d0    unk58;           // 58
    VertexArray_e879d0    unk78;           // 78
};
static_assert(offsetof(Stroker_e879d0, vertices30) == 0x30, "Stroker_e879d0::vertices30 offset");
static_assert(offsetof(Stroker_e879d0, unk58) == 0x58, "Stroker_e879d0::unk58 offset");
static_assert(offsetof(Stroker_e879d0, unk78) == 0x78, "Stroker_e879d0::unk78 offset");

// Copies vertices from a_path into a_self's paged vertex buffer, filtering degenerate segments, then finalizes and generates the stroke.
void Functione879d0(Stroker_e879d0* a_self, const PathSlice_e879d0* a_path);  // compared: 0xe879d0
