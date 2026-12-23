// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled below; no SDK source was opened, but whether recollection of the library's own version influenced the structure or names was not established
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxEditTextCharacter, GMatrix2D, Scaleform::Render::Text::DocView, Scaleform::Render::Text::DocView::GetViewRect: CRASHLOGGER_PDB(59818@2026.10.24)
// DisplayInfo, DisplayInfo::Flag, DisplayInfo::kX, DisplayInfo::kY, DisplayInfo::GetX, DisplayInfo::GetY, DisplayInfo::IsFlagSet, GMatrix2D::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PointF, RectF, TopLeft, left, top, right, bottom, GeomData, newX, newY, other, result, point, info, flag, kTwipsPerPixel, kTwipsPerPixelF, textMatrix, position, transformed, GetTextOrigin, TransformPoint, TransformPointByInverse, varsSet, matrix, geomData, document, x, y, unk10, unk000, unk070, unk0E0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PointF
{
    // Leaves the coordinates unset.
    PointF() {}
    // A point at the given coordinates.
    PointF(float newX, float newY) : x(newX), y(newY) {}

    // Copies both coordinates.
    PointF& operator=(const PointF& other)
    {
        x = other.x;
        y = other.y;
        return *this;
    }

    // Moves the point back by the other one.
    PointF& operator-=(const PointF& other)
    {
        x -= other.x;
        y -= other.y;
        return *this;
    }

    // 00
    float x;
    // 04
    float y;
};

struct RectF
{
    // The top left corner.
    PointF TopLeft() const { return PointF(left, top); }

    // 00
    float left;
    // 04
    float top;
    // 08
    float right;
    // 0C
    float bottom;
};

class GMatrix2D
{
public:
    void TransformPoint(PointF* result, const PointF& point) const;           // callee at 0xd03ee0
    void TransformPointByInverse(PointF* result, const PointF& point) const;  // callee at 0xd03e90

    // 00
    float data[2][3];
};

class DisplayInfo
{
public:
    enum Flag : std::uint16_t
    {
        kX = 1 << 0,
        kY = 1 << 1
    };

    // True when the value the flag stands for was set.
    bool IsFlagSet(Flag flag) const { return (varsSet & flag) != 0; }
    // The set position, in pixels.
    double GetX() const { return x; }
    double GetY() const { return y; }

    // 00
    double x;
    // 08
    double y;
    // 10
    std::uint64_t unk10[0x1a];
    // E0
    std::uint16_t varsSet;
};
static_assert(offsetof(DisplayInfo, varsSet) == 0xE0, "set flags sit at 0xE0");

namespace Scaleform { namespace Render { namespace Text
{
    class DocView
    {
    public:
        const RectF* GetViewRect();  // callee at 0xe4df10
    };
}}}

// Position kept in twips.
struct GeomData
{
    // 00
    std::int32_t x;
    // 04
    std::int32_t y;
};

class GFxEditTextCharacter
{
public:
    PointF GetTextOrigin(const DisplayInfo& info);  // compared: 0xd9df60

    // 000
    std::uint64_t unk000[0xb];
    // 058
    GMatrix2D matrix;
    // 070
    std::uint64_t unk070[0xd];
    // 0D8
    GeomData* geomData;
    // 0E0
    std::uint64_t unk0E0[0x7];
    // 118
    Scaleform::Render::Text::DocView* document;
};
static_assert(offsetof(GFxEditTextCharacter, geomData) == 0xD8, "geometry pointer sits at 0xD8");
static_assert(offsetof(GFxEditTextCharacter, document) == 0x118, "document sits at 0x118");
