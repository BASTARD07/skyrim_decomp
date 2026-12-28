// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// 0xd035f0 GMatrix2D::EncloseTransform
// Adapted bodies: none known. The origin check reports GMatrix2D::Transform as similar to powerof3/CommonLibSSE@654e55f src/RE/G/GMatrix2D.cpp:187 (GPL-3.0); that file was not opened while drafting and nothing was adapted from it.
#include "GMatrix2D_d035f0.h"

void GMatrix2D::EncloseTransform(GRectF* a_result, const GRectF& a_source) const
{
    GPointF p0;
    GPointF p1;
    GPointF p2;
    GPointF p3;
    Transform(&p0, GPointF{ a_source.left, a_source.top });
    Transform(&p1, GPointF{ a_source.right, a_source.top });
    Transform(&p2, GPointF{ a_source.right, a_source.bottom });
    Transform(&p3, GPointF{ a_source.left, a_source.bottom });
    a_result->SetRect(p0, p0);
    a_result->ExpandToPoint(p1);
    a_result->ExpandToPoint(p2);
    a_result->ExpandToPoint(p3);
}
