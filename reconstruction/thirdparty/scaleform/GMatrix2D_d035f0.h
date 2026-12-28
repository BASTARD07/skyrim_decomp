// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GMatrix2D, GMatrix2D::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMatrix2D::EncloseTransform: CRASHLOGGER_PDB(59818@2026.10.24)
// GRectF, GRectF::left, GRectF::top, GRectF::right, GRectF::bottom, GPointF, GPointF::x, GPointF::y: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMatrix2D::Transform, GRectF::SetRect, GRectF::ExpandToPoint: GUESS(low)
#pragma once

struct GPointF
{
    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(GPointF) == 0x8, "GPointF size");

class GRectF
{
public:
    void SetRect(const GPointF& a_topLeft, const GPointF& a_bottomRight)
    {
        left = a_topLeft.x;
        top = a_topLeft.y;
        right = a_bottomRight.x;
        bottom = a_bottomRight.y;
    }

    void ExpandToPoint(const GPointF& a_point)
    {
        left = left < a_point.x ? left : a_point.x;
        top = top < a_point.y ? top : a_point.y;
        right = right > a_point.x ? right : a_point.x;
        bottom = bottom > a_point.y ? bottom : a_point.y;
    }

    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};
static_assert(sizeof(GRectF) == 0x10, "GRectF size");

class GMatrix2D
{
public:
    void EncloseTransform(GRectF* a_result, const GRectF& a_source) const;  // compared: 0xd035f0

    void Transform(GPointF* a_result, const GPointF& a_point) const
    {
        a_result->x = data[0][0] * a_point.x + data[0][1] * a_point.y + data[0][2];
        a_result->y = data[1][0] * a_point.x + data[1][1] * a_point.y + data[1][2];
    }

    float data[2][3];  // 00
};
static_assert(sizeof(GMatrix2D) == 0x18, "GMatrix2D size");
